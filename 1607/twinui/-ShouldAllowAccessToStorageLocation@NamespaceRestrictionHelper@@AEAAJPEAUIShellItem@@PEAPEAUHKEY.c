/*
 * XREFs of ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18049FB98
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18049F820 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180495C8C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180497644 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1804989C8 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // eax
  unsigned __int32 v7; // r14d
  int v9; // eax
  int v10; // r14d
  int ItemNamespaceCLSID; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  bool v15; // r15
  int v16; // eax
  int v17; // r14d
  int v18; // eax
  int v19; // esi
  unsigned int v20; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+24h] [rbp-1Ch] BYREF
  struct _GUID v22; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a4 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", &v20);
  v7 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)DWORD);
      return v7;
    }
    if ( (v20 & 4) == 0 )
      goto LABEL_36;
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
           a2,
           0x2000000LL,
           v21);
    v10 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x118,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v9);
    if ( v10 )
    {
LABEL_36:
      if ( ((v20 & 2) == 0 || !(unsigned int)IsNetworkItem(a2)) && ((v20 & 8) == 0 || !IShellItem_IsApp(a2)) )
      {
        if ( (v20 & 0x20) == 0 )
          goto LABEL_24;
        ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v22);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x131,
            (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
            (const char *)(unsigned int)ItemNamespaceCLSID);
          goto LABEL_24;
        }
        v12 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
        if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
          v12 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
        if ( v12 )
        {
          v13 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1;
          if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
            v13 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4;
          if ( v13 )
          {
            v14 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
            if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
              v14 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
            if ( v14 )
            {
LABEL_24:
              if ( (v20 & 1) == 0 )
                return 0LL;
              v15 = (unsigned int)IsNetworkItem(a2) != 0;
              v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                      a2,
                      0x2000000LL,
                      v21);
              v17 = v16;
              if ( v16 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x13E,
                  (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
                  (const char *)(unsigned int)v16);
              if ( v15 || !v17 )
                return 0LL;
              v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                      a2,
                      0x40000000LL,
                      v21);
              v19 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x140,
                  (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
                  (const char *)(unsigned int)v18);
              if ( v19 )
                return 0LL;
            }
          }
        }
      }
    }
  }
  *a4 = 1;
  return 0LL;
}
