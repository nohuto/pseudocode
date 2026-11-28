/*
 * XREFs of sub_180006B34 @ 0x180006B34
 * Callers:
 *     sub_180004FAC @ 0x180004FAC (sub_180004FAC.c)
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_1803E7E60 @ 0x1803E7E60 (sub_1803E7E60.c)
 *     sub_1803E7FA0 @ 0x1803E7FA0 (sub_1803E7FA0.c)
 *     sub_1803E8600 @ 0x1803E8600 (sub_1803E8600.c)
 *     sub_1803E8818 @ 0x1803E8818 (sub_1803E8818.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 */

__int64 __fastcall sub_180006B34(__int64 a1)
{
  sub_1801357AC(a1 + 24);
  sub_1800CA7D0(a1 + 16);
  sub_1800FD908(a1 + 8);
  return sub_180008184(a1);
}
