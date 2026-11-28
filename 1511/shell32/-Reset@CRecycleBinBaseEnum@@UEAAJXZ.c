/*
 * XREFs of ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x1800CF350
 * Callers:
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800CF378 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBaseEnum::Reset(CRecycleBinBaseEnum *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *((_QWORD *)this + 4) = -1LL;
  }
  return 0LL;
}
