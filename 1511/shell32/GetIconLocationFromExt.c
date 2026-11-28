/*
 * XREFs of GetIconLocationFromExt @ 0x180244914
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046C2A8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetIconLocationFromExt(_WORD *a1, WCHAR *a2, __int64 a3, int *a4)
{
  int v7; // ebp
  _DWORD *v8; // rsi
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+28h] [rbp-50h] BYREF

  if ( !a1 || !*a1 || !a2 )
    return 2147942487LL;
  *a2 = 0;
  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CFTAssocStore::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = (*(__int64 (__fastcall **)(_DWORD *, _WORD *, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, a1, 1LL, &v10);
    if ( v7 >= 0 )
    {
      v11 = 260;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, int *))(*(_QWORD *)v10 + 48LL))(v10, 256LL, a2, &v11);
      if ( v7 >= 0 )
        *a4 = PathParseIconLocationW(a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v7;
}
