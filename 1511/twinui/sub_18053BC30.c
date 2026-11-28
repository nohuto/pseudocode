/*
 * XREFs of sub_18053BC30 @ 0x18053BC30
 * Callers:
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 * Callees:
 *     sub_18053CCE4 @ 0x18053CCE4 (sub_18053CCE4.c)
 */

__int64 __fastcall sub_18053BC30(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 4);
  if ( !v2 && a1 )
  {
    sub_18053CCE4();
    operator delete((void *)a1);
  }
  return v2;
}
