/*
 * XREFs of sub_1805D3858 @ 0x1805D3858
 * Callers:
 *     sub_1805D39F0 @ 0x1805D39F0 (sub_1805D39F0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1805D3858(__int16 a1)
{
  return a1 == (unsigned __int16)StrToID(L"ePlayToView")
      || a1 == (unsigned __int16)StrToID(L"ePrintView")
      || a1 == (unsigned __int16)StrToID(L"eTapToSendView")
      || a1 == (unsigned __int16)StrToID(L"eProjectionView");
}
