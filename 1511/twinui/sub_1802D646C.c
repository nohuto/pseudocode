/*
 * XREFs of sub_1802D646C @ 0x1802D646C
 * Callers:
 *     sub_1802D6620 @ 0x1802D6620 (sub_1802D6620.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D6444 @ 0x1802D6444 (sub_1802D6444.c)
 *     sub_1802DF57C @ 0x1802DF57C (sub_1802DF57C.c)
 */

__int64 __fastcall sub_1802D646C(__int64 a1)
{
  HWND v2; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_18066FC18;
  *(_QWORD *)(a1 + 8) = off_18066F998;
  *(_QWORD *)(a1 + 16) = off_18066F9B8;
  *(_QWORD *)(a1 + 24) = off_18066F920;
  *(_QWORD *)(a1 + 32) = off_18066F960;
  *(_QWORD *)(a1 + 40) = off_18066FBD8;
  *(_QWORD *)(a1 + 48) = off_18066FBF8;
  *(_QWORD *)(a1 + 56) = off_18066FA10;
  *(_QWORD *)(a1 + 64) = off_18066FBA8;
  *(_QWORD *)(a1 + 72) = off_18066F8C8;
  *(_QWORD *)(a1 + 80) = off_18066F8F0;
  *(_QWORD *)(a1 + 88) = off_18066F898;
  *(_QWORD *)(a1 + 104) = off_18066F8B8;
  v2 = *(HWND *)(a1 + 152);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  sub_1802D6444((volatile signed __int32 **)(a1 + 272));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_180008184((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 192));
  sub_180008184((__int64 *)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  result = sub_1802DF57C(a1 + 104);
  *(_DWORD *)(a1 + 100) = -1073741823;
  return result;
}
