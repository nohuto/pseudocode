/*
 * XREFs of sub_180051288 @ 0x180051288
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180051288(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rdi

  v1 = -2147023266;
  ExtensionW = PathFindExtensionW(a1);
  if ( CompareStringOrdinal(ExtensionW, -1, L".jpg", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".jpeg", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".gif", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".png", -1, 1) == 2 )
  {
    return 0;
  }
  return v1;
}
