/*
 * XREFs of sub_1802267A8 @ 0x1802267A8
 * Callers:
 *     sub_180226E00 @ 0x180226E00 (sub_180226E00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_1802267A8(__int64 a1)
{
  _QWORD *v2; // rdi
  HSTRING v3; // rcx
  HSTRING v4; // rcx

  *(_QWORD *)a1 = &off_180662F90;
  v2 = (_QWORD *)(a1 + 288);
  *(_QWORD *)(a1 + 8) = off_180662FD0;
  *(_QWORD *)(a1 + 16) = off_180662FF0;
  *(_QWORD *)(a1 + 24) = off_180663028;
  *(_QWORD *)(a1 + 32) = off_180663060;
  *(_QWORD *)(a1 + 40) = off_180663080;
  *(_QWORD *)(a1 + 72) = off_1806630A8;
  *(_QWORD *)(a1 + 80) = off_180663108;
  *(_QWORD *)(a1 + 88) = off_180663120;
  *(_QWORD *)(a1 + 120) = off_180663138;
  *(_QWORD *)(a1 + 128) = off_180663190;
  *(_QWORD *)(a1 + 136) = off_1806631C8;
  *(_QWORD *)(a1 + 144) = off_180663208;
  *(_QWORD *)(a1 + 152) = off_180663258;
  *(_QWORD *)(a1 + 208) = off_1806632A0;
  *(_QWORD *)(a1 + 216) = off_1806632D8;
  *(_QWORD *)(a1 + 224) = off_180663310;
  *(_QWORD *)(a1 + 232) = off_180663348;
  *(_QWORD *)(a1 + 288) = off_180663398;
  v3 = *(HSTRING *)(a1 + 392);
  if ( v3 )
    WindowsDeleteString(v3);
  sub_180008184((__int64 *)(a1 + 376));
  sub_180008184((__int64 *)(a1 + 368));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 328));
  v4 = *(HSTRING *)(a1 + 320);
  if ( v4 )
    WindowsDeleteString(v4);
  sub_1800D9E60((__int64 *)(a1 + 312));
  sub_1800D9E60((__int64 *)(a1 + 304));
  sub_1801178B4(v2);
  return sub_180226678(a1);
}
