/*
 * XREFs of sub_1C003DC80 @ 0x1C003DC80
 * Callers:
 *     sub_1C0002938 @ 0x1C0002938 (sub_1C0002938.c)
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C003DC80(__int64 a1)
{
  int *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // si
  __int64 *v4; // rax
  __int64 *v5; // rcx

  v1 = *(int **)(a1 + 64);
  v2 = 0LL;
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v4 = (__int64 *)qword_1C004A630;
  if ( (__int64 *)qword_1C004A630 != &qword_1C004A630 )
  {
    while ( v4 && v4 != &qword_1C004A630 )
    {
      v5 = v4 - 659;
      if ( *((_DWORD *)v4 - 982) == v1[336] && *((_DWORD *)v5 + 337) == v1[337] )
      {
        v2 = v5[2];
        if ( v2 )
          ObfReferenceObject((PVOID)v5[2]);
        break;
      }
      v4 = (__int64 *)*v4;
    }
  }
  KeReleaseSpinLock(&SpinLock, v3);
  return v2;
}
