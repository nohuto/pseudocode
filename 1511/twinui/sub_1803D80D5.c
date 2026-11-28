/*
 * XREFs of sub_1803D80D5 @ 0x1803D80D5
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803D72EC @ 0x1803D72EC (sub_1803D72EC.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803D80D5(__int64 a1, __int64 a2)
{
  LPVOID v3; // rax
  __int64 v4; // rcx

  v3 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v3) )
  {
    sub_1800CB590();
    sub_1803DAA18(v4, L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  sub_1803D72EC(*(_QWORD **)(a2 + 272));
  return &loc_1803D8090;
}
