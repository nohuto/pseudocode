/*
 * XREFs of sub_1802D7760 @ 0x1802D7760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 */

__int64 __fastcall sub_1802D7760(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r14
  int v6; // edi
  __int64 *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax

  if ( (qword_18075F640 & 8) != 0 )
  {
    v2 = sub_18004C034(a1, 1);
    v4 = sub_18004C034(v3, 0);
    sub_18025D628(RegHandle, &stru_18065B750, v4, v2);
  }
  if ( *(_QWORD *)(a1 + 176) && *(_QWORD *)(a1 + 160) && *(_QWORD *)(a1 + 184) )
  {
    v5 = (unsigned int)sub_18004C034(a1, 0);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 176) + 624LL))(*(_QWORD *)(a1 + 176), v5);
    if ( v6 >= 0 )
    {
      v7 = *(__int64 **)(a1 + 160);
      v8 = *v7;
      v9 = (unsigned int)sub_1802CA944();
      v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 96))(v7, (unsigned int)v5, v9);
      if ( v6 >= 0 )
      {
        v10 = (unsigned int)sub_18004C034(a1, 0);
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 176LL))(*(_QWORD *)(a1 + 184), v10);
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    v11 = sub_18004C034(a1, 1);
    v13 = sub_18004C034(v12, 0);
    sub_18025D628(RegHandle, &stru_18065B520, v13, v11);
  }
  return (unsigned int)v6;
}
