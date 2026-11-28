/*
 * XREFs of sub_180320BBC @ 0x180320BBC
 * Callers:
 *     sub_180321DC0 @ 0x180321DC0 (sub_180321DC0.c)
 *     sub_180323EF0 @ 0x180323EF0 (sub_180323EF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180320BBC(__int64 a1)
{
  __int64 ClassInfoPtr; // rax

  ClassInfoPtr = DirectUI::Viewer::GetClassInfoPtr();
  return sub_18057D958(a1, ClassInfoPtr);
}
