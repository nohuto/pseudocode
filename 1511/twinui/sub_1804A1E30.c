/*
 * XREFs of sub_1804A1E30 @ 0x1804A1E30
 * Callers:
 *     sub_1804A2070 @ 0x1804A2070 (sub_1804A2070.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1804A1B5C @ 0x1804A1B5C (sub_1804A1B5C.c)
 */

__int64 __fastcall sub_1804A1E30(__int64 a1)
{
  HMODULE v2; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1806960D8;
  *(_QWORD *)(a1 + 8) = off_180696108;
  v2 = *(HMODULE *)(a1 + 144);
  if ( v2 )
    FreeLibrary(v2);
  sub_1804A1B5C((__int64 *)(a1 + 184));
  sub_1804A1B5C((__int64 *)(a1 + 200));
  sub_1804A1B5C((__int64 *)(a1 + 192));
  sub_1804A1B5C((__int64 *)(a1 + 208));
  sub_1804A1B5C((__int64 *)(a1 + 216));
  sub_1804A1B5C((__int64 *)(a1 + 224));
  *(_QWORD *)(a1 + 488) = off_180612C68;
  sub_1801489A4(a1 + 488);
  *(_QWORD *)(a1 + 472) = off_180612C68;
  sub_1801489A4(a1 + 472);
  *(_QWORD *)(a1 + 456) = off_180612C68;
  sub_1801489A4(a1 + 456);
  *(_QWORD *)(a1 + 440) = off_180612C68;
  sub_1801489A4(a1 + 440);
  *(_QWORD *)(a1 + 424) = off_180612C68;
  sub_1801489A4(a1 + 424);
  *(_QWORD *)(a1 + 408) = off_180612C68;
  sub_1801489A4(a1 + 408);
  *(_QWORD *)(a1 + 392) = off_180612C68;
  sub_1801489A4(a1 + 392);
  *(_QWORD *)(a1 + 376) = off_180612C68;
  sub_1801489A4(a1 + 376);
  *(_QWORD *)(a1 + 360) = off_180612C68;
  sub_1801489A4(a1 + 360);
  *(_QWORD *)(a1 + 344) = off_180612C68;
  sub_1801489A4(a1 + 344);
  *(_QWORD *)(a1 + 328) = off_180612C68;
  sub_1801489A4(a1 + 328);
  *(_QWORD *)(a1 + 312) = off_180612C68;
  sub_1801489A4(a1 + 312);
  *(_QWORD *)(a1 + 296) = off_180612C68;
  sub_1801489A4(a1 + 296);
  *(_QWORD *)(a1 + 280) = off_180612C68;
  sub_1801489A4(a1 + 280);
  *(_QWORD *)(a1 + 264) = off_180612C68;
  sub_1801489A4(a1 + 264);
  *(_QWORD *)(a1 + 248) = off_180612C68;
  sub_1801489A4(a1 + 248);
  *(_QWORD *)(a1 + 232) = off_180612C68;
  sub_1801489A4(a1 + 232);
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  result = sub_180008184((__int64 *)(a1 + 152));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}
