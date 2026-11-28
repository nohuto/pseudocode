/*
 * XREFs of sub_180336F10 @ 0x180336F10
 * Callers:
 *     sub_18034FB10 @ 0x18034FB10 (sub_18034FB10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180336F10(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rsi
  __int64 result; // rax
  int v5; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+44h] [rbp+1Ch]

  v2 = *(_QWORD *)(a1 + 200);
  result = 2147500037LL;
  if ( v2 )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    result = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v2 + 240LL))(v2, &v6, &v8);
    if ( (int)result >= 0 )
    {
      v5 = v6;
      *a2 = 0;
      a2[1] = 0;
      a2[2] = v5;
      a2[3] = v8;
    }
  }
  return result;
}
