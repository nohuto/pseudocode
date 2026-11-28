/*
 * XREFs of sub_1803D1E38 @ 0x1803D1E38
 * Callers:
 *     sub_1803D1FB0 @ 0x1803D1FB0 (sub_1803D1FB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1803D1E38(__int64 a1)
{
  _QWORD **v2; // rcx
  __int64 v3; // rsi

  sub_180008184((__int64 *)(a1 + 344));
  sub_1800CA7D0((__int64 *)(a1 + 336));
  sub_1800CA7D0((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_1800CA7D0((__int64 *)(a1 + 312));
  v2 = *(_QWORD ***)(a1 + 304);
  *(_QWORD *)(a1 + 304) = 0LL;
  if ( v2 )
    sub_180203D94(v2);
  sub_1800CA7D0((__int64 *)(a1 + 296));
  v3 = *(_QWORD *)(a1 + 288);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 288) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800CA7D0((__int64 *)(a1 + 280));
  sub_1800CA7D0((__int64 *)(a1 + 272));
  sub_180008184((__int64 *)(a1 + 264));
  sub_1800CA7D0((__int64 *)(a1 + 256));
  sub_1800CA7D0((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_1801231A8(a1 + 88, 24LL, 2, (__int64 (__fastcall *)(__int64))sub_1801E11E0);
  *(_DWORD *)(a1 + 68) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
