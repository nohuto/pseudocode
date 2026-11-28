/*
 * XREFs of sub_180025784 @ 0x180025784
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180024220 @ 0x180024220 (sub_180024220.c)
 *     sub_180096BF0 @ 0x180096BF0 (sub_180096BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180025784(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, void *, __int64 *); // rsi
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, __int64); // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  int *v10; // [rsp+28h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-20h]
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF

  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    v8 = *(_QWORD *)(a1 + 136);
    v10 = &v13;
    v13 = 1;
    v9 = 17;
    v11 = 4;
    SetWindowCompositionAttribute(v8, &v9);
  }
  if ( *(_QWORD *)(a1 + 96) && !*(_QWORD *)(a1 + 168) )
    sub_180008184((__int64 *)(a1 + 96));
  EventTrack.hwndTrack = *(HWND *)(a1 + 136);
  *(_WORD *)(a1 + 147) = 0;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  TrackMouseEvent(&EventTrack);
  v14 = 0LL;
  v2 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  v3 = **v2;
  if ( (char *)v3 == (char *)sub_180096BF0 )
    result = sub_180096BF0(v2, &unk_1805EED30, &v14);
  else
    result = v3(*(_QWORD *)(a1 + 8), &unk_1805EED30, &v14);
  if ( (int)result >= 0 )
  {
    v5 = a1 + 16;
    v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 112LL);
    if ( v6 == sub_180024220 )
      result = sub_180024220(v14, v5);
    else
      result = v6(v14, v5);
  }
  v7 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
