/*
 * XREFs of ?GetRectInternal@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055F40
 * Callers:
 *     ?IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180055A60 (-IsEqual@CAppLayoutItem@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 *     ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180055EC0 (-GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppLayoutItem::GetRectInternal(const RECT *a1, int a2, tagRECT *a3)
{
  const RECT *v3; // rdx
  BOOL result; // eax

  if ( !a2 )
  {
    v3 = a1 + 3;
    return CopyRect(a3, v3);
  }
  if ( a2 == 1 )
  {
    v3 = a1 + 4;
    return CopyRect(a3, v3);
  }
  return result;
}
