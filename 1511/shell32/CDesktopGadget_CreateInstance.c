/*
 * XREFs of CDesktopGadget_CreateInstance @ 0x180372080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopGadget@@QEAA@XZ @ 0x180371F98 (--0CDesktopGadget@@QEAA@XZ.c)
 */

__int64 __fastcall CDesktopGadget_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  CDesktopGadget *v6; // rax
  CDesktopGadget *v7; // rax
  CDesktopGadget *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDesktopGadget *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CDesktopGadget::CDesktopGadget(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CDesktopGadget *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CDesktopGadget *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
