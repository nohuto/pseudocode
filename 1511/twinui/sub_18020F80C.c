/*
 * XREFs of sub_18020F80C @ 0x18020F80C
 * Callers:
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020F80C(RTL_SRWLOCK *a1, __int64 a2)
{
  bool v2; // zf
  int Ptr; // eax

  v2 = LODWORD(a1->Ptr) == 1;
  *(_QWORD *)a2 = a1;
  if ( v2 )
  {
    Ptr = (int)a1[1].Ptr;
    if ( Ptr >= 0 )
      LODWORD(a1[1].Ptr) = Ptr + 1;
  }
  else
  {
    AcquireSRWLockShared(a1 + 1);
  }
  *(_DWORD *)(a2 + 8) = 0;
  return a2;
}
