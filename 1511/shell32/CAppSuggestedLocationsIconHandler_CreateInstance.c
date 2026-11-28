/*
 * XREFs of CAppSuggestedLocationsIconHandler_CreateInstance @ 0x1802E33E0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAppSuggestedLocationsIconHandler_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  unsigned int v7; // esi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    v5[4] = 1;
    *(_QWORD *)v5 = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v5 + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
