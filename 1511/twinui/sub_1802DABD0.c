/*
 * XREFs of sub_1802DABD0 @ 0x1802DABD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 */

__int64 __fastcall sub_1802DABD0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // ebp
  __int64 v6; // r15
  int v7; // edi
  __int64 *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax

  if ( (qword_18075F640 & 8) != 0 )
  {
    v2 = sub_18004C034(a1, 1);
    v4 = sub_18004C034(v3, 0);
    sub_18025D628(RegHandle, &stru_18065B750, v4, v2);
  }
  v5 = 0;
  if ( *(_QWORD *)(a1 + 192) && *(_QWORD *)(a1 + 176) && *(_QWORD *)(a1 + 200) )
  {
    v6 = (unsigned int)sub_18004C034(a1, 0);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 624LL))(*(_QWORD *)(a1 + 192), v6);
    if ( v7 >= 0 )
    {
      v8 = *(__int64 **)(a1 + 176);
      v9 = *v8;
      v10 = (unsigned int)sub_1802CA944();
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v9 + 96))(v8, (unsigned int)v6, v10);
      if ( v7 >= 0 )
      {
        LOBYTE(v5) = *(_DWORD *)(a1 + 256) == 1;
        v11 = (unsigned int)sub_18004C034(a1, v5);
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 176LL))(*(_QWORD *)(a1 + 200), v11);
      }
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    v12 = sub_18004C034(a1, 1);
    v14 = sub_18004C034(v13, 0);
    sub_18025D628(RegHandle, &stru_18065B520, v14, v12);
  }
  return (unsigned int)v7;
}
