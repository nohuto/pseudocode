/*
 * XREFs of sub_180011FCC @ 0x180011FCC
 * Callers:
 *     sub_180011F80 @ 0x180011F80 (sub_180011F80.c)
 *     sub_180012140 @ 0x180012140 (sub_180012140.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_180011FCC(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  int v4; // ebx
  __int64 v5; // rdi
  _QWORD *v6; // r15
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(_QWORD); // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_DWORD *)(a1 + 104) - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    v6 = (_QWORD *)(a1 + 96);
    v7 = 8LL * v4;
    do
    {
      v8 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + *v6) + 24LL);
      if ( v8 == sub_1800139F0 )
        result = (_UNKNOWN **)sub_1800139F0(*(_QWORD *)(v7 + *v6));
      else
        result = (_UNKNOWN **)v8(*(_QWORD *)(v7 + *v6));
      if ( ((unsigned int)result & a2) != 0 )
        result = (_UNKNOWN **)sub_18003CF24(v6, v5);
      --v5;
      v7 -= 8LL;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return result;
}
