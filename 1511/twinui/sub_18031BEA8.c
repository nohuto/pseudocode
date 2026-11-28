/*
 * XREFs of sub_18031BEA8 @ 0x18031BEA8
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_18031D630 @ 0x18031D630 (sub_18031D630.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 *     sub_180591838 @ 0x180591838 (sub_180591838.c)
 */

LRESULT __fastcall sub_18031BEA8(__int64 a1, __int64 a2)
{
  LRESULT result; // rax
  int v5; // r14d
  __int64 v6; // rax
  int v7; // edi
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // r8
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 24) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 272) + 24LL))(
             *(_QWORD *)(a1 + 272),
             *(_QWORD *)(a2 + 40),
             &v11);
  if ( (int)result < 0 )
    return result;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 176LL))(*(_QWORD *)(a1 + 248), v11);
  if ( !(_BYTE)result )
    return result;
  *(_DWORD *)(a1 + 380) = v11;
  sub_18031D6A0(a1);
  v5 = 2;
  if ( *(_QWORD *)(a1 + 288) )
  {
    v6 = sub_18030A118(*(_QWORD *)(a2 + 8));
    v7 = 3;
    switch ( *(_DWORD *)(a2 + 84) )
    {
      case 1:
        v7 = 2;
        break;
      case 2:
        v7 = 1;
        break;
      case 3:
        v7 = 0;
        break;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, int))(**(_QWORD **)(a1 + 288) + 80LL))(
      *(_QWORD *)(a1 + 288),
      v11,
      v6,
      *(_QWORD *)(a1 + 248),
      v7);
  }
  sub_180591838(*(_QWORD *)(a2 + 40));
  v8 = *(_DWORD *)(a2 + 80);
  if ( !v8 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v5 = 1;
LABEL_15:
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int))(**(_QWORD **)(a1 + 240) + 64LL))(
    *(_QWORD *)(a1 + 240),
    *(_QWORD *)(a1 + 1008),
    *(_QWORD *)(a2 + 40),
    *(_QWORD *)(a2 + 48),
    *(_QWORD *)(a2 + 56),
    v5);
  LOBYTE(v10) = 1;
  result = sub_18031F224(a1, v11, v10);
  if ( *(_QWORD *)(a1 + 408) && (*(_DWORD *)(a1 + 208) & 0x10000) != 0 )
    result = sub_180316AB4(a1);
  if ( *(_BYTE *)(a1 + 1371) )
  {
    if ( (*(_DWORD *)(a1 + 208) & 0x10000) != 0 )
      return sub_18031D630(a1, 0LL);
  }
  return result;
}
