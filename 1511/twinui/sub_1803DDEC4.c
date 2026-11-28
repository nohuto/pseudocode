/*
 * XREFs of sub_1803DDEC4 @ 0x1803DDEC4
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

// positive sp value has been detected, the output may be wrong!
void *sub_1803DDEC4()
{
  LPVOID v0; // rax
  __int64 v1; // rcx

  v0 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v0) )
  {
    sub_1800CB590();
    sub_1803DAA18(v1, (const WCHAR *)L"Unexpected exception when adding the view info to the list");
  }
  return &loc_1803DD6BB;
}
