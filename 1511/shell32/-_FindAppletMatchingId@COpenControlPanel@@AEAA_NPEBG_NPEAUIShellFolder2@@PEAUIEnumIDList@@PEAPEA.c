/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180006108
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180005F20 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfAsString @ 0x180111800 (DisplayNameOfAsString.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

char __fastcall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  char v6; // di
  int StringProperty; // ebx
  int v12; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[526]; // [rsp+52h] [rbp-AEh] BYREF

  v6 = 0;
  for ( pv = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a5->lpVtbl->Next)(
           a5,
           1LL,
           &pv,
           v15);
        CoTaskMemFree(pv) )
  {
    String1 = 0;
    memset_0(v17, 0, 0x206uLL);
    if ( a3 )
    {
      StringProperty = GetStringProperty(a4, pv, &PKEY_ApplicationName, &String1, 260);
    }
    else
    {
      if ( (int)DisplayNameOfAsString(a4, pv, 32769LL, &v14) < 0 )
        continue;
      v12 = 0;
      if ( *(_WORD *)v14 == 58 && *((_WORD *)v14 + 1) == 58 )
        v12 = 2;
      StringProperty = StringCchCopyW(&String1, 0x104uLL, (const unsigned __int16 *)v14 + v12);
      CoTaskMemFree(v14);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(&String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = (struct _ITEMID_CHILD *)pv;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
