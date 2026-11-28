/*
 * XREFs of sub_1802BBA84 @ 0x1802BBA84
 * Callers:
 *     sub_1802BBE30 @ 0x1802BBE30 (sub_1802BBE30.c)
 * Callees:
 *     sub_1802BB9D4 @ 0x1802BB9D4 (sub_1802BB9D4.c)
 *     sub_1802BC174 @ 0x1802BC174 (sub_1802BC174.c)
 */

__int64 __fastcall sub_1802BBA84(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // rax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v3 = a1;
  v4 = *a1;
  v7 = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 12));
  LOBYTE(a1) = v7;
  v5 = sub_1802BB9D4((__int64)a1, (__int64)&v7, (__int64)a3, a3);
  sub_1802BC174(v3);
  return v5;
}
