/*
 * XREFs of sub_1805BF970 @ 0x1805BF970
 * Callers:
 *     sub_180170FA0 @ 0x180170FA0 (sub_180170FA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 */

__int64 __fastcall sub_1805BF970(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = a1 + 64;
  for ( result = sub_1805C03C8(a1 + 64, &v9, a3, a4);
        (int)result >= 0;
        result = sub_1805BFB8C(v4, (unsigned int)&v10, 0, 0, (__int64)&v9) )
  {
    v8 = v9;
    result = a2(v9, a3);
    if ( !(_BYTE)result )
      break;
    v10 = v8;
  }
  return result;
}
