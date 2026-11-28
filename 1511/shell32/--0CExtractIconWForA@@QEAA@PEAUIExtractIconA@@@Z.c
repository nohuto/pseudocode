/*
 * XREFs of ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x18050A558
 * Callers:
 *     GetExtractIconW @ 0x1800B62E0 (GetExtractIconW.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CExtractIconWForA *__fastcall CExtractIconWForA::CExtractIconWForA(CExtractIconWForA *this, struct IExtractIconA *a2)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  ((void (__fastcall *)(struct IExtractIconA *))a2->lpVtbl->Extract)(a2);
  memset_0((char *)this + 32, 0, 0x104uLL);
  return this;
}
