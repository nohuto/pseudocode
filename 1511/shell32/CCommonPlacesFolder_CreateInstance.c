/*
 * XREFs of CCommonPlacesFolder_CreateInstance @ 0x180397AF0
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x1802C0A60 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CCommonPlaceFolder@@QEAA@XZ @ 0x180394F38 (--0CCommonPlaceFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CCommonPlacesFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebp
  CCommonPlaceFolder *v6; // rax
  CCommonPlaceFolder *v7; // rsi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlaceFolder *)DirectUI::HAllocAndZero((DirectUI *)0xA8);
  if ( v6 )
    v7 = CCommonPlaceFolder::CCommonPlaceFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v7 + 3))(*((_QWORD *)v7 + 3), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
  }
  return v5;
}
