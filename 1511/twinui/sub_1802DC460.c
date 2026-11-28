/*
 * XREFs of sub_1802DC460 @ 0x1802DC460
 * Callers:
 *     sub_1802DC6A0 @ 0x1802DC6A0 (sub_1802DC6A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF57C @ 0x1802DF57C (sub_1802DF57C.c)
 */

__int64 __fastcall sub_1802DC460(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi

  *(_QWORD *)a1 = off_180671088;
  *(_QWORD *)(a1 + 8) = off_1806710B0;
  *(_QWORD *)(a1 + 16) = off_180670DA8;
  *(_QWORD *)(a1 + 24) = off_180670E00;
  *(_QWORD *)(a1 + 32) = off_180670D58;
  *(_QWORD *)(a1 + 40) = off_180670D88;
  *(_QWORD *)(a1 + 48) = off_180670FD8;
  *(_QWORD *)(a1 + 56) = off_180671008;
  *(_QWORD *)(a1 + 64) = off_180670F98;
  *(_QWORD *)(a1 + 72) = off_180670FB8;
  *(_QWORD *)(a1 + 80) = off_180670D38;
  *(_QWORD *)(a1 + 88) = off_1806708C8;
  *(_QWORD *)(a1 + 104) = off_180670D08;
  *(_QWORD *)(a1 + 120) = off_180670D28;
  v2 = *(HWND *)(a1 + 168);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  sub_180008184((__int64 *)(a1 + 296));
  sub_180008184((__int64 *)(a1 + 288));
  sub_180008184((__int64 *)(a1 + 280));
  v3 = *(_QWORD *)(a1 + 272);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  v4 = *(_QWORD *)(a1 + 248);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 248) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  sub_1802DF57C(a1 + 120);
  *(_DWORD *)(a1 + 116) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 96));
}
