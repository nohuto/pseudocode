/*
 * XREFs of sub_180286308 @ 0x180286308
 * Callers:
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180285CE0 @ 0x180285CE0 (sub_180285CE0.c)
 *     sub_180286AC0 @ 0x180286AC0 (sub_180286AC0.c)
 */

void __fastcall sub_180286308(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  int v5; // ebx
  bool v6; // cc
  char v7; // al
  int v8; // eax
  __int64 v9; // rdi
  BOOL v10; // eax
  HWND v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-30h] BYREF

  if ( *(_BYTE *)(a1 + 112) )
  {
    if ( !*(_BYTE *)(a1 + 104) )
    {
      v4 = abs32(*(_DWORD *)(a1 + 116) - *a2);
      if ( v4 > GetSystemMetrics(68)
        || (v5 = abs32(*(_DWORD *)(a1 + 120) - a2[1]), v6 = v5 <= GetSystemMetrics(69), v7 = 0, !v6) )
      {
        v7 = 1;
      }
      *(_BYTE *)(a1 + 104) = v7;
    }
    if ( *(_BYTE *)(a1 + 104) )
    {
      sub_180285CE0(a1, (__int64)&v12);
      v8 = *a2 - *(_DWORD *)(a1 + 116);
      v9 = *(_QWORD *)(a1 + 32);
      LODWORD(v12) = v8 + v12;
      DWORD2(v12) += v8;
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, tagTRACKMOUSEEVENT *))(*(_QWORD *)v9 + 24LL))(
             v9,
             &v12,
             &EventTrack) >= 0 )
        v12 = *(_OWORD *)&EventTrack.cbSize;
      sub_180286AC0(a1, &v12);
    }
  }
  else if ( !*(_BYTE *)(a1 + 113) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.hwndTrack = *(HWND *)(a1 + 24);
    EventTrack.dwFlags = 2;
    v10 = TrackMouseEvent(&EventTrack);
    v11 = *(HWND *)(a1 + 24);
    *(_BYTE *)(a1 + 113) = v10;
    InvalidateRect(v11, 0LL, 0);
  }
}
