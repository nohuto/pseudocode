/*
 * XREFs of sub_18053F890 @ 0x18053F890
 * Callers:
 *     sub_18053FCC0 @ 0x18053FCC0 (sub_18053FCC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1805401C0 @ 0x1805401C0 (sub_1805401C0.c)
 *     sub_180540A90 @ 0x180540A90 (sub_180540A90.c)
 */

__int64 __fastcall sub_18053F890(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rsi

  *(_QWORD *)a1 = off_18069F558;
  *(_QWORD *)(a1 + 8) = off_18069F538;
  *(_QWORD *)(a1 + 16) = off_18069F5D0;
  *(_QWORD *)(a1 + 24) = off_18069F588;
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  sub_180540A90(a1);
  sub_180008184((__int64 *)(a1 + 208));
  sub_1800CA7D0((__int64 *)(a1 + 200));
  v4 = *(_QWORD *)(a1 + 192);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_1805401C0(a1 + 112);
  sub_1801E312C(a1 + 112);
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 40));
}
