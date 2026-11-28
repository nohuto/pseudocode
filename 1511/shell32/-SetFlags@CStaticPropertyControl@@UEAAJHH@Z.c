/*
 * XREFs of ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x1803B3050
 * Callers:
 *     ?SetFlags@CStaticPropertyControl@@W7EAAJHH@Z @ 0x18017CB30 (-SetFlags@CStaticPropertyControl@@W7EAAJHH@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x1803B2D24 (--0CStaticPropertyControl@@QEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CStaticPropertyControl::SetFlags(CStaticPropertyControl *this, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi

  v3 = *((_QWORD *)this + 34);
  v4 = a2 | 2;
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 72LL))(*((_QWORD *)this + 34), v4, a3);
  return CPropertyControlBase::SetFlags(this, v4, a3);
}
