/*
 * XREFs of sub_180159914 @ 0x180159914
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180159914(__int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return SafeArrayDestroy(**(SAFEARRAY ***)a1);
  }
  return result;
}
