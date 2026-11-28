/*
 * XREFs of sub_180402900 @ 0x180402900
 * Callers:
 *     sub_180167B70 @ 0x180167B70 (sub_180167B70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 */

__int64 __fastcall sub_180402900(__int64 a1, char a2)
{
  void *v4; // rcx

  v4 = *(void **)(a1 + 192);
  if ( v4 )
    sub_1801F34D8(v4);
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 112));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
