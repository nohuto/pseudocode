/*
 * XREFs of ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1802B5298
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A8440 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18001B068 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E641C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall COperationStatusTile::_UpdateRemainingItemsAndSize(
        DirectUI::Element **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int result; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-658h] BYREF
  unsigned __int16 v11[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-238h] BYREF

  AddCommas64(a3 - a2, v11, 0x104u);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = _FormatMessageFromId(0x8085u, Buffer, 0x104u, v11, pszBuf);
  if ( result >= 0 )
  {
    v8 = StrToID(L"eltItemsRemaining");
    Descendent = DirectUI::Element::FindDescendent(this[19], v8);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
