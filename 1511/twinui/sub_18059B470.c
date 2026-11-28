/*
 * XREFs of sub_18059B470 @ 0x18059B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18059B470(__int64 a1, int a2, const RECT *a3)
{
  tagRECT *v3; // rcx
  BOOL result; // eax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = (tagRECT *)(a1 + 88);
  }
  else
  {
    v3 = (tagRECT *)(a1 + 72);
  }
  return CopyRect(v3, a3);
}
