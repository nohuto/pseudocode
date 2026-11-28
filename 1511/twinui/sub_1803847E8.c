/*
 * XREFs of sub_1803847E8 @ 0x1803847E8
 * Callers:
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 *     sub_18030331C @ 0x18030331C (sub_18030331C.c)
 *     sub_180307860 @ 0x180307860 (sub_180307860.c)
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_18031C2FC @ 0x18031C2FC (sub_18031C2FC.c)
 *     sub_180344FAC @ 0x180344FAC (sub_180344FAC.c)
 *     sub_180385830 @ 0x180385830 (sub_180385830.c)
 *     sub_1803860BC @ 0x1803860BC (sub_1803860BC.c)
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 *     sub_1803A7D3C @ 0x1803A7D3C (sub_1803A7D3C.c)
 *     sub_180467984 @ 0x180467984 (sub_180467984.c)
 *     sub_180471C90 @ 0x180471C90 (sub_180471C90.c)
 *     sub_18047C830 @ 0x18047C830 (sub_18047C830.c)
 *     sub_180485A70 @ 0x180485A70 (sub_180485A70.c)
 *     sub_1805AE540 @ 0x1805AE540 (sub_1805AE540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803847E8(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))*a1)(*a1, &stru_180612478, a2);
}
