/*
 * XREFs of sub_180386C3C @ 0x180386C3C
 * Callers:
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180386B20 @ 0x180386B20 (sub_180386B20.c)
 */

__int64 __fastcall sub_180386C3C(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+28h] [rbp-30h]
  char v6; // [rsp+29h] [rbp-2Fh]
  char v7; // [rsp+2Ah] [rbp-2Eh]
  char v8; // [rsp+2Bh] [rbp-2Dh]
  int v9; // [rsp+2Ch] [rbp-2Ch]

  if ( !a2 )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)a2 + 40LL))(a2, *(_QWORD *)(a1 + 24), v4);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 354) = v6;
    *(_BYTE *)(a1 + 355) = v7;
    *(_DWORD *)(a1 + 108) = v4[0];
    *(_DWORD *)(a1 + 104) = v4[1];
    *(_BYTE *)(a1 + 357) = v8;
    *(_BYTE *)(a1 + 356) = v5;
    *(_DWORD *)(a1 + 132) = v9;
    return sub_180386B20(a1);
  }
  return result;
}
