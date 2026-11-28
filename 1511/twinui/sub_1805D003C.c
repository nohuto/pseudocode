/*
 * XREFs of sub_1805D003C @ 0x1805D003C
 * Callers:
 *     sub_1805CF210 @ 0x1805CF210 (sub_1805CF210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 *     sub_1805D1484 @ 0x1805D1484 (sub_1805D1484.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 *     sub_1805D53CC @ 0x1805D53CC (sub_1805D53CC.c)
 */

__int64 __fastcall sub_1805D003C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int64 *), __int64 a3)
{
  __int64 result; // rax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  result = (**a2)(a2, &v10);
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)sub_1805D53CC(*(_QWORD *)(a1 + 440), *(_QWORD *)a3, &v9) )
    {
      if ( *(_DWORD *)(a1 + 456) == 1 )
      {
        sub_1805D1484(a1, v6, v7, v9, v10);
      }
      else if ( *(_DWORD *)(a1 + 456) == 8 )
      {
        sub_1805D1B98(a1, v6, v7, v8, v10);
      }
      *(_BYTE *)(a1 + 468) = 1;
      *(_BYTE *)(a3 + 16) = 1;
    }
    return sub_1804C2058(v10);
  }
  return result;
}
