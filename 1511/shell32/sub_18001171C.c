/*
 * XREFs of sub_18001171C @ 0x18001171C
 * Callers:
 *     ParsePrinterNameEx @ 0x1800114E8 (ParsePrinterNameEx.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHObjectProperties @ 0x18023CE00 (SHObjectProperties.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001171C(__int64 a1, struct _ITEMIDLIST_ABSOLUTE **a2, __int64 a3)
{
  HRESULT v6; // esi
  HRESULT v7; // ebp
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-50h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-48h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = SHGetKnownFolderIDList(&FOLDERID_PrintersFolder, 0, 0LL, &ppidl);
    if ( v6 >= 0 )
    {
      v7 = CoInitializeEx(0LL, 6u);
      v6 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _QWORD, LPVOID *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               0LL,
               a3,
               a1,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHILCombine((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, (const struct _ITEMIDLIST_RELATIVE *)pv, a2);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      CoTaskMemFree(ppidl);
      if ( v7 >= 0 )
        CoUninitialize();
    }
  }
  return (unsigned int)v6;
}
