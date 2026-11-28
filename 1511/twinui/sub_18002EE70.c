/*
 * XREFs of sub_18002EE70 @ 0x18002EE70
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_18002D750 @ 0x18002D750 (sub_18002D750.c)
 *     sub_18002D900 @ 0x18002D900 (sub_18002D900.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002EE70(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1800B55AC(a1 + 24, a2);
  if ( *(_QWORD *)(a1 + 32) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a3;
    result = sub_18002D1D8(&v8);
  }
  if ( *(_QWORD *)(a1 + 40) != a4 )
  {
    v8 = a4;
    sub_180007414(&v8);
    v8 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = a4;
    return sub_180008184(&v8);
  }
  return result;
}
