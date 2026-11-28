/*
 * XREFs of sub_1804B9A44 @ 0x1804B9A44
 * Callers:
 *     sub_1804B9D00 @ 0x1804B9D00 (sub_1804B9D00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_1804BB1AC @ 0x1804BB1AC (sub_1804BB1AC.c)
 *     sub_1804BED8C @ 0x1804BED8C (sub_1804BED8C.c)
 */

__int64 __fastcall sub_1804B9A44(__int64 a1)
{
  *(_QWORD *)a1 = &off_180697910;
  *(_QWORD *)(a1 + 8) = off_1806976B8;
  *(_QWORD *)(a1 + 16) = off_180697728;
  *(_QWORD *)(a1 + 32) = off_1806978E0;
  *(_QWORD *)(a1 + 40) = off_1806978C0;
  *(_QWORD *)(a1 + 48) = off_1806979D0;
  *(_QWORD *)(a1 + 56) = off_180697640;
  sub_180008184((__int64 *)(a1 + 304));
  sub_1804BED8C(a1 + 272);
  sub_1804BB1AC(a1 + 272);
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_18012CC14((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  return sub_1804B9A14(a1);
}
