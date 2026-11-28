/*
 * XREFs of sub_180349694 @ 0x180349694
 * Callers:
 *     sub_180348D94 @ 0x180348D94 (sub_180348D94.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033EEB4 @ 0x18033EEB4 (sub_18033EEB4.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_180348C00 @ 0x180348C00 (sub_180348C00.c)
 */

char __fastcall sub_180349694(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // rsi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    v4 = sub_180348C00(v2);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4) )
    {
      sub_18033EEB4(v7, *(DirectUI::Element **)(a2 + 8));
      v6 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( !sub_1801380D4(v7, &v6) )
        sub_18033EF38(*(DirectUI::Element **)(a2 + 8), &v6);
    }
  }
  return 1;
}
