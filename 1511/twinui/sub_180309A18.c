/*
 * XREFs of sub_180309A18 @ 0x180309A18
 * Callers:
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180309A18(__int64 a1)
{
  __int64 ClassInfoPtr; // rax

  ClassInfoPtr = DirectUI::SemanticZoomToggle::GetClassInfoPtr();
  return sub_18057D958(a1, ClassInfoPtr);
}
