/*
 * XREFs of ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1804D0090
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008BB44 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CUACount::Snap_r0_Value(CUACount *this)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9)) + 1;
  if ( *(_DWORD *)this < v2 || !v2 )
  {
    v3 = (*((_DWORD *)this + 14) + 1) % 0xAu;
    *((float *)this + v3 + 4) = CUACount::_Calculate_r0(this);
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *((_DWORD *)this + 20) |= 2u;
    *((_DWORD *)this + 14) = v3;
    *(_DWORD *)this = v2;
  }
}
