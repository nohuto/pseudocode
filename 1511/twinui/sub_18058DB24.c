/*
 * XREFs of sub_18058DB24 @ 0x18058DB24
 * Callers:
 *     sub_18058E05C @ 0x18058E05C (sub_18058E05C.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18058DB24(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rsi
  __int64 v5; // rbp
  __int64 v6; // rax
  int v7; // eax
  int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = 0LL;
    do
    {
      v6 = *a2;
      v9 = *(_OWORD *)(*a1 + v5);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v6 + 168) + 96LL))(*(_QWORD *)(v6 + 168), &v9);
      v8 = v7;
      if ( v7 < 0 )
        sub_180145174((int)retaddr, 1494, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v7);
      ++v2;
      v5 += 16LL;
      *(_DWORD *)a2[1] = v8;
    }
    while ( v2 < a1[1] );
  }
}
