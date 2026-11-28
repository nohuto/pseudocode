/*
 * XREFs of sub_18003E4B0 @ 0x18003E4B0
 * Callers:
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18003E4B0(RTL_SRWLOCK *a1, int a2, int a3)
{
  RTL_SRWLOCK *v3; // rbp
  __int64 v4; // rsi
  __int64 v6; // rbx

  v3 = a1 + 3;
  v4 = a3;
  v6 = a2;
  AcquireSRWLockExclusive(a1 + 3);
  *((_BYTE *)&a1[4].Ptr + v6) = 0;
  *((_BYTE *)&a1[4].Ptr + v4) = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
