/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180007400
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180007538 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18005BE54 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18007C8D0 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  char v6; // bl
  int StringProperty; // esi
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  for ( pv = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a5->lpVtbl->Next)(
           a5,
           1LL,
           &pv,
           v15);
        CoTaskMemFree(pv) )
  {
    memset_0(String1, 0, 0x208uLL);
    if ( a3 )
    {
      StringProperty = GetStringProperty(a4, (const struct _ITEMID_CHILD *)pv, &PKEY_ApplicationName, String1, 0x104u);
    }
    else
    {
      if ( DisplayNameOfAsString((struct IShellFolder *)a4, (const struct _ITEMIDLIST_RELATIVE *)pv, 0x8001u, &v14) < 0 )
        continue;
      v12 = 0;
      if ( *v14 == 58 && v14[1] == 58 )
        v12 = 2;
      StringProperty = StringCchCopyW(String1, 0x104uLL, &v14[v12]);
      CoTaskMemFree(v14);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = (struct _ITEMID_CHILD *)pv;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
