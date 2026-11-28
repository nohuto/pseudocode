/*
 * XREFs of sub_1804681B8 @ 0x1804681B8
 * Callers:
 *     sub_18046D108 @ 0x18046D108 (sub_18046D108.c)
 *     sub_1804746A0 @ 0x1804746A0 (sub_1804746A0.c)
 *     sub_180475E50 @ 0x180475E50 (sub_180475E50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804681B8(__int64 a1)
{
  __int64 ClassInfoPtr; // rax

  ClassInfoPtr = DirectUI::TouchEdit2::GetClassInfoPtr();
  return sub_18057D9E0(a1, ClassInfoPtr);
}
