/*
 * XREFs of CreateTryHarderItemInternet @ 0x180265830
 * Callers:
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x180264728 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802B2FC8 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x18025E2D4 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 */

__int64 __fastcall CreateTryHarderItemInternet(
        unsigned int a1,
        const unsigned __int16 *a2,
        WCHAR *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v9; // esi
  void **v10; // rax
  void **v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (void **)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 0LL;
    v10[1] = &CObjectWithSite::`vftable';
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *v10 = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
    v10[1] = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v10 + 10) = 1;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = CTryHarderItemInternet::Init(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(void **, __int64, _QWORD *))*v11)(v11, a4, a5);
    (*((void (__fastcall **)(void **))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
