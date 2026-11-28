/*
 * XREFs of sub_18051E200 @ 0x18051E200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18051F118 @ 0x18051F118 (sub_18051F118.c)
 */

__int64 __fastcall sub_18051E200(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD **)(a1 + 256);
  if ( v2 )
    sub_1801EBE40(v2);
  if ( *(_BYTE *)(a1 + 66)
    || (result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 272LL))(*(_QWORD *)(a1 + 40)),
        (int)result >= 0) )
  {
    sub_18051F118(a1 - 8);
    result = *(unsigned int *)(a1 + 68);
    if ( (int)result >= 0 )
    {
      if ( *(_BYTE *)(a1 + 65) )
        return 2147943623LL;
    }
  }
  return result;
}
