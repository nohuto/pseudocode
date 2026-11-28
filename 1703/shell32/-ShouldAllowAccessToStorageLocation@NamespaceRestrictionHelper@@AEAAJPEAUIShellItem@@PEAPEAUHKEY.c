/*
 * XREFs of ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802399F4
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180239754 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1801102AC (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x180190598 (-IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18023827C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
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
  char IsNetworkOrURLItem; // r15
  int v14; // eax
  int v15; // r14d
  int v16; // eax
  int v17; // esi
  unsigned int v18; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v19[4]; // [rsp+24h] [rbp-1Ch] BYREF
  struct _GUID v20; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a4 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, L"AllowedStorageLocations", &v18);
  v8 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x148,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)DWORD);
      return v8;
    }
    if ( (v18 & 4) == 0 )
      goto LABEL_33;
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2,
            0x2000000LL,
            v19);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        334LL,
        (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v10);
    if ( v11 )
    {
LABEL_33:
      if ( ((v18 & 2) == 0 || !NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2))
        && ((v18 & 8) == 0 || !IShellItem_IsApp(a2)) )
      {
        if ( (v18 & 0x20) == 0 )
        {
LABEL_21:
          if ( (v18 & 1) == 0 )
            return 0LL;
          IsNetworkOrURLItem = NamespaceRestrictionHelper::IsNetworkOrURLItem(v7, a2);
          v14 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                  a2,
                  0x2000000LL,
                  v19);
          v15 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              372LL,
              (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
              (const char *)(unsigned int)v14);
          if ( IsNetworkOrURLItem || !v15 )
            return 0LL;
          v16 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
                  a2,
                  0x40000000LL,
                  v19);
          v17 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              374LL,
              (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
              (const char *)(unsigned int)v16);
          if ( v17 )
            return 0LL;
          goto LABEL_29;
        }
        ItemNamespaceCLSID = GetItemNamespaceCLSID(a2, &v20);
        if ( ItemNamespaceCLSID < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            359LL,
            (__int64)"internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
            (const char *)(unsigned int)ItemNamespaceCLSID);
          goto LABEL_21;
        }
        v7 = *(NamespaceRestrictionHelper **)&v20.Data1;
        if ( (*(_QWORD *)&v20.Data1 != *(_QWORD *)&CLSID_DBFolder.Data1
           || *(_QWORD *)v20.Data4 != *(_QWORD *)CLSID_DBFolder.Data4)
          && (*(_QWORD *)&v20.Data1 != *(_QWORD *)&CLSID_DBFolderBoth.Data1
           || *(_QWORD *)v20.Data4 != *(_QWORD *)CLSID_DBFolderBoth.Data4)
          && (*(_QWORD *)&v20.Data1 != *(_QWORD *)&CLSID_SearchFolder.Data1
           || *(_QWORD *)v20.Data4 != *(_QWORD *)CLSID_SearchFolder.Data4) )
        {
          goto LABEL_21;
        }
      }
    }
  }
LABEL_29:
  *a4 = 1;
  return 0LL;
}
