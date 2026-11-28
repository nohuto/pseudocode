/*
 * XREFs of ?GetDrawFlags@CHyperlinkPropertyControl@@UEAAJPEAH@Z @ 0x180335160
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z @ 0x18011EAD0 (-GetDrawFlags@CPropertyControlBase@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::GetDrawFlags(CHyperlinkPropertyControl *this, int *a2)
{
  __int64 result; // rax

  result = CPropertyControlBase::GetDrawFlags(this, a2);
  if ( (int)result >= 0 )
    *a2 |= 4u;
  return result;
}
