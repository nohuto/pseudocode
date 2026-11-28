/*
 * XREFs of sub_1803CC570 @ 0x1803CC570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E3B38 @ 0x1801E3B38 (sub_1801E3B38.c)
 *     sub_18056DD40 @ 0x18056DD40 (sub_18056DD40.c)
 */

__int64 __fastcall sub_1803CC570(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v6 = sub_1801E3B38((__int64 *)(a1 + 24), &v10, v4, v5, v9, 1);
  if ( v6 == -1 )
    v7 = -2147023728;
  else
    v7 = (unsigned int)sub_18056DD40(*(_QWORD *)(a1 + 24), v6) == 0 ? 0x80004005 : 0;
  ReleaseSRWLockExclusive(v2);
  return v7;
}
