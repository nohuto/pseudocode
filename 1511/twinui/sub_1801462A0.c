/*
 * XREFs of sub_1801462A0 @ 0x1801462A0
 * Callers:
 *     sub_1800D7458 @ 0x1800D7458 (sub_1800D7458.c)
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801461C4 @ 0x1801461C4 (sub_1801461C4.c)
 *     sub_18014620C @ 0x18014620C (sub_18014620C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1801462A0(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi

  v1 = a1 - 64;
  result = sub_18014620C(a1 - 64, 0);
  if ( !*(_BYTE *)(a1 + 136) )
  {
    v4 = *(_QWORD *)(v1 + 144);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 32LL))(*(_QWORD *)(v1 + 144));
      sub_180008184((__int64 *)(v1 + 144));
    }
    sub_1801461C4(v1, 0);
    *(_WORD *)(v1 + 200) = 0;
    v5 = *(_QWORD *)(v1 + 160);
    if ( v5 )
    {
      *(_QWORD *)(v1 + 160) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = *(_QWORD *)(v1 + 168);
    if ( v6 )
    {
      *(_QWORD *)(v1 + 168) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    *(_QWORD *)(v1 + 208) = 0LL;
    result = sub_180008184((__int64 *)(v1 + 176));
    *(_QWORD *)(v1 + 216) = 0LL;
    *(_DWORD *)(v1 + 264) = -2;
    *(_BYTE *)(v1 + 384) = 0;
  }
  return result;
}
