/*
 * XREFs of sub_180309A40 @ 0x180309A40
 * Callers:
 *     sub_18030C0D0 @ 0x18030C0D0 (sub_18030C0D0.c)
 *     sub_18045BBA4 @ 0x18045BBA4 (sub_18045BBA4.c)
 *     sub_18046BE90 @ 0x18046BE90 (sub_18046BE90.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180309A40(__int64 a1)
{
  __int64 ClassInfoPtr; // rax

  ClassInfoPtr = DirectUI::TouchScrollViewer::GetClassInfoPtr();
  return sub_18057D9E0(a1, ClassInfoPtr);
}
