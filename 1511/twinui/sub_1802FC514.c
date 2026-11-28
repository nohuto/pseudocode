/*
 * XREFs of sub_1802FC514 @ 0x1802FC514
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 * Callees:
 *     sub_1802FC86C @ 0x1802FC86C (sub_1802FC86C.c)
 *     sub_180301650 @ 0x180301650 (sub_180301650.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 __fastcall sub_1802FC514(_QWORD *a1, _QWORD *a2, __int64 a3, unsigned __int64 *a4)
{
  int v7; // eax
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  v7 = sub_180301650(a1, a2, a3, &v11);
  v8 = v11;
  if ( v7 >= 0 )
  {
    while ( v8 < a1[1] && !(unsigned int)sub_1802FC86C(&v10, *(_QWORD *)(*a1 + 8 * v8), *a2) )
      ++v8;
  }
  result = sub_1804C8FAC(a1, a2, v8);
  if ( a4 )
    *a4 = v8;
  return result;
}
