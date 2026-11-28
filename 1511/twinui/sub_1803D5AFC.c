/*
 * XREFs of sub_1803D5AFC @ 0x1803D5AFC
 * Callers:
 *     sub_1803D6868 @ 0x1803D6868 (sub_1803D6868.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E255C @ 0x1801E255C (sub_1801E255C.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 */

__int64 __fastcall sub_1803D5AFC(__int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_18060A138;
  *(_QWORD *)(a1 + 8) = off_18060A110;
  *(_QWORD *)(a1 + 40) = off_18060A168;
  *(_QWORD *)(a1 + 48) = off_18060A088;
  *(_QWORD *)(a1 + 88) = off_18060A068;
  *(_QWORD *)(a1 + 96) = off_18060A1D0;
  *(_QWORD *)(a1 + 104) = &off_18060A240;
  *(_QWORD *)(a1 + 112) = &off_18060A260;
  *(_QWORD *)(a1 + 120) = &off_18060A290;
  *(_QWORD *)(a1 + 128) = off_180609F40;
  sub_1800CE624((__int64 *)(a1 + 336));
  sub_1801E255C(a1 + 288);
  sub_1803DE38C(a1 + 272);
  operator delete(*(void **)(a1 + 272));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 224));
  sub_1800CA7D0((__int64 *)(a1 + 216));
  sub_1800CE624((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_1800CA7D0((__int64 *)(a1 + 192));
  v2 = *(void **)(a1 + 168);
  if ( v2 )
    CoTaskMemFree(v2);
  return sub_1803D5840((_QWORD *)a1);
}
