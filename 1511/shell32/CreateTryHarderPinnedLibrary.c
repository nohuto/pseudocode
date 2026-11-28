/*
 * XREFs of CreateTryHarderPinnedLibrary @ 0x18026593C
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180264290 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x18025E3F0 (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 */

__int64 __fastcall CreateTryHarderPinnedLibrary(
        IUnknown *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _QWORD *a6)
{
  int v10; // esi
  IUnknown **v11; // rax
  IUnknown **v12; // rdi

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v12 = v11;
  if ( v11 )
  {
    v11[2] = 0LL;
    v11[1] = (IUnknown *)&CObjectWithSite::`vftable';
    *((_DWORD *)v11 + 6) = 0;
    *((_DWORD *)v11 + 7) = 0;
    v11[4] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    *v11 = (IUnknown *)&CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
    v11[1] = (IUnknown *)&CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v11 + 10) = 1;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = CTryHarderItemPinnedLibrary::Init(v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(IUnknown **, GUID *, _QWORD *))(*v12)->lpVtbl)(
              v12,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a6);
    ((void (__fastcall *)(IUnknown **))(*v12)[2].lpVtbl)(v12);
  }
  return (unsigned int)v10;
}
