/*
 * XREFs of sub_1805B1FE4 @ 0x1805B1FE4
 * Callers:
 *     sub_1805B2BF0 @ 0x1805B2BF0 (sub_1805B2BF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1802F02EC @ 0x1802F02EC (sub_1802F02EC.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 *     sub_1805B7EB8 @ 0x1805B7EB8 (sub_1805B7EB8.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 *     sub_1805C5EF8 @ 0x1805C5EF8 (sub_1805C5EF8.c)
 */

__int64 __fastcall sub_1805B1FE4(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 result; // rax

  *(_QWORD *)a1 = off_1806A2CA0;
  v2 = (__int64 *)(a1 + 696);
  *(_QWORD *)(a1 + 8) = off_1806A2CC8;
  *(_QWORD *)(a1 + 16) = off_1806A2DE8;
  *(_QWORD *)(a1 + 24) = off_1806A2E88;
  *(_QWORD *)(a1 + 32) = off_1806A3050;
  *(_QWORD *)(a1 + 40) = off_1806A3098;
  *(_QWORD *)(a1 + 48) = off_1806A30C0;
  sub_1801EAA98(a1 + 744);
  sub_1802ED758(v2 + 4);
  sub_1802ED758(v2 + 3);
  sub_180008184(v2 + 2);
  sub_180008184(v2 + 1);
  sub_180008184(v2);
  sub_1805B7EB8(a1 + 664);
  sub_180008184((__int64 *)(a1 + 656));
  sub_180008184((__int64 *)(a1 + 648));
  sub_1801E312C(a1 + 584);
  sub_1801E312C(a1 + 552);
  sub_1801E312C(a1 + 520);
  sub_180311CE4(a1 + 488);
  sub_180008184((__int64 *)(a1 + 456));
  sub_1805B7F10(a1 + 416, v3, v4);
  sub_1805B7F10(a1 + 416, v5, v6);
  sub_1805C5EF8(a1 + 384);
  sub_1805C5EF8(a1 + 352);
  sub_180008184((__int64 *)(a1 + 344));
  sub_18033D7A0(a1 + 304);
  sub_18033D7A0(a1 + 280);
  sub_1802ED758((_QWORD *)(a1 + 224));
  sub_1802ED758((_QWORD *)(a1 + 216));
  sub_1802ED758((_QWORD *)(a1 + 208));
  sub_1802ED758((_QWORD *)(a1 + 200));
  sub_1802ED758((_QWORD *)(a1 + 192));
  sub_1802ED758((_QWORD *)(a1 + 184));
  sub_180008184((__int64 *)(a1 + 144));
  sub_1802F02EC(a1 + 112);
  sub_180008184((__int64 *)(a1 + 104));
  sub_180008184((__int64 *)(a1 + 96));
  sub_180008184((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_180008184((__int64 *)(a1 + 72));
  result = sub_180008184((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  return result;
}
