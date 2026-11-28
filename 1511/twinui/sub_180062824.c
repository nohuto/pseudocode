/*
 * XREFs of sub_180062824 @ 0x180062824
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_18005FE00 @ 0x18005FE00 (sub_18005FE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180062824(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  char (__fastcall *v4)(__int64, __int64); // rsi
  char result; // al
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  int v9; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 2504);
  if ( v2 )
  {
    v6 = *a2;
    v7 = 0;
    v8 = 0;
    v9 = 4;
    v4 = *(char (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 224LL);
    if ( v4 == sub_18005FE00 )
      result = sub_18005FE00(v2, (__int64)&v6);
    else
      result = v4(v2, (__int64)&v6);
  }
  *(_BYTE *)(a1 + 2553) = 0;
  return result;
}
