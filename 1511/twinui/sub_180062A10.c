/*
 * XREFs of sub_180062A10 @ 0x180062A10
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_18005FE40 @ 0x18005FE40 (sub_18005FE40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180062A10(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 *(__fastcall *v6)(__int64, __int64); // rdi
  HWND v7; // rax
  HWND v8; // rax
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-20h] BYREF

  if ( !*(_BYTE *)(a1 + 2552) )
  {
    v8 = *(HWND *)(a1 + 40);
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = v8;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    *(_BYTE *)(a1 + 2552) = TrackMouseEvent(&EventTrack);
  }
  if ( !*(_BYTE *)(a1 + 2553) )
  {
    v7 = *(HWND *)(a1 + 40);
    EventTrack.dwHoverTime = -1;
    EventTrack.hwndTrack = v7;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 1;
    *(_BYTE *)(a1 + 2553) = TrackMouseEvent(&EventTrack);
  }
  v4 = *(_QWORD *)(a1 + 2504);
  if ( v4 )
  {
    v5 = *a2;
    EventTrack.hwndTrack = 0LL;
    *(_QWORD *)&EventTrack.cbSize = v5;
    EventTrack.dwHoverTime = 4;
    v6 = *(__int64 *(__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 200LL);
    if ( v6 == sub_18005FE40 )
      sub_18005FE40(v4, (__int64)&EventTrack);
    else
      v6(v4, (__int64)&EventTrack);
  }
}
