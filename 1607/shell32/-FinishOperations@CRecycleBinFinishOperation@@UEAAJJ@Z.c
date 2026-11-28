/*
 * XREFs of ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x1803C0900
 * Callers:
 *     <none>
 * Callees:
 *     UpdateRecycleBinIcon @ 0x180059D00 (UpdateRecycleBinIcon.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::FinishOperations(CRecycleBinFinishOperation *this)
{
  int v2; // eax
  int v3; // ecx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v3 = 0;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    UpdateRecycleBinIcon(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
    *((_QWORD *)this + 2),
    *((unsigned int *)this + 6));
  return 0LL;
}
