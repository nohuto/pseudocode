/*
 * XREFs of ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F2C
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x18001A1D0 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??1?$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ @ 0x180164DF0 (--1-$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180164E30 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x180165340 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180165468 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801655B4 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::`scalar deleting destructor'(
        CSelectedInputMethodsData *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 130);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 130) = 0LL;
    *((_QWORD *)this + 131) = 0LL;
    *((_QWORD *)this + 132) = 0LL;
  }
  operator delete(this);
  return this;
}
