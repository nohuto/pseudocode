/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18039AACC
 * Callers:
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18039A050 (-QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039B2F8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x18039A9B4 (-_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039B69C (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18039C7D0 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18039E8D4 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x18039F540 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_DropTokens(CMVPEditControl *this, HDSA *a2, int a3)
{
  char v4; // si
  char v5; // al
  bool v6; // si
  BOOL v9; // ecx
  unsigned int v10; // r14d
  int inserted; // ebp
  _BOOL8 v12; // r15
  unsigned int v13; // ebx
  const unsigned __int16 **ItemPtr; // rax
  __int64 result; // rax
  struct _charrange v16; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_BYTE *)this + 704);
  v5 = v4 | 2;
  v6 = (v4 & 2) != 0;
  *((_BYTE *)this + 704) = v5;
  CMVPEditControl::_GetCharacterSelRange(this, &v16);
  v9 = a3
    && !CMVPEditControl::_CursorInFreeText(this, v16.cpMin)
    && !CMVPEditControl::_CursorInFreeText(this, v16.cpMax);
  if ( *a2 )
    v10 = *(_DWORD *)*a2;
  else
    v10 = 0;
  inserted = 0;
  v12 = v9;
  v13 = 0;
  do
  {
    if ( v13 >= v10 )
      break;
    ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*a2, v13);
    if ( v12 )
    {
      inserted = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)ItemPtr);
    }
    else
    {
      CMVPEditControl::_ReplaceSel(this, ItemPtr[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    ++v13;
  }
  while ( inserted >= 0 );
  *((_BYTE *)this + 704) &= ~2u;
  result = (unsigned int)inserted;
  *((_BYTE *)this + 704) |= 2 * v6;
  return result;
}
