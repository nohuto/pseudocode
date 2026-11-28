/*
 * XREFs of ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18018B76C
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18023B0D4 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x18018DCCC (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180239CAC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18023A5A4 (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToStorageLocation(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // eax
  NamespaceRestrictionHelper *v7; // rcx
  unsigned int v8; // r14d
  int v10; // eax
  int v11; // r14d
  int ItemNamespaceCLSID; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  bool IsNetworkOrURLItem; // r15
  int v16; // eax
  int v17; // r14d
  int v18; // eax
  int v19; // esi
  unsigned int v20; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+24h] [rbp-1Ch] BYREF
  struct _GUID v22; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a4 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, L"AllowedStorageLocations", &v20);
  v8 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x148,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)DWORD);
      return v8;
    }
    if ( (v20 & 4) == 0 )
      goto LABEL_36;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v21);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14E,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v10);
    if ( v11 )
    {
LABEL_36:
      if ( ((v20 & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2))
        && ((v20 & 8) == 0 || !IShellItem_IsApp(a2)) )
      {
        if ( (v20 & 0x20) == 0 )
          goto LABEL_24;
        ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v22);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x167,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            (const char *)(unsigned int)ItemNamespaceCLSID);
          goto LABEL_24;
        }
        v13 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_DBFolder.Data1;
        if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_DBFolder.Data1 )
          v13 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_DBFolder.Data4;
        if ( v13 )
        {
          v7 = (NamespaceRestrictionHelper *)(*(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_DBFolderBoth.Data1);
          if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_DBFolderBoth.Data1 )
            v7 = (NamespaceRestrictionHelper *)(*(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_DBFolderBoth.Data4);
          if ( v7 )
          {
            v14 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_SearchFolder.Data1;
            if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_SearchFolder.Data1 )
              v14 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_SearchFolder.Data4;
            if ( v14 )
            {
LABEL_24:
              if ( (v20 & 1) == 0 )
                return 0LL;
              IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2);
              v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                      a2,
                      0x2000000LL,
                      v21);
              v17 = v16;
              if ( v16 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x174,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
                  (const char *)(unsigned int)v16);
              if ( IsNetworkOrURLItem || !v17 )
                return 0LL;
              v18 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                      a2,
                      0x40000000LL,
                      v21);
              v19 = v18;
              if ( v18 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x176,
                  (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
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
