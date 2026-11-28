/*
 * XREFs of sub_18044E434 @ 0x18044E434
 * Callers:
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DF8C @ 0x18044DF8C (sub_18044DF8C.c)
 *     sub_18044E420 @ 0x18044E420 (sub_18044E420.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044EFAC @ 0x18044EFAC (sub_18044EFAC.c)
 */

__int64 __fastcall sub_18044E434(__int64 a1, char a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( !*(_BYTE *)(a1 + 192) )
    {
LABEL_8:
      sub_18044EFAC(a1 + 136);
      goto LABEL_9;
    }
    ShowWindow(*(HWND *)(a1 + 112), 0);
    SetParent(*(HWND *)(a1 + 112), 0LL);
  }
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 88LL))(*(_QWORD *)(a1 + 168), 0LL);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 299, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v5);
  }
  if ( !a2 )
    goto LABEL_8;
LABEL_9:
  result = 0LL;
  *(_BYTE *)(a1 + 192) = 0;
  return result;
}
