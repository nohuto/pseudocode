/*
 * XREFs of ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x1802CD554
 * Callers:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x1802CA71C (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x1802CAA00 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ @ 0x1802CD1B8 (-_RespondToNewFreeText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x1802CD620 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CA868 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_TokenIndexToCharacterPosition(HWND *this, int a2)
{
  HWND v4; // rcx
  LONG WindowTextLengthW; // ebx
  struct _charrange v7; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v9[19]; // [rsp+44h] [rbp-64h] BYREF

  if ( a2 >= (*(int (__fastcall **)(HWND))(*(_QWORD *)this[49] + 32LL))(this[49]) )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[44]);
    if ( *((_BYTE *)this + 704) >= 0x80u )
    {
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v7);
      if ( WindowTextLengthW >= v7.cpMin )
        return (unsigned int)v7.cpMin;
    }
  }
  else
  {
    memset_0(v9, 0, 0x44uLL);
    v4 = this[49];
    v8 = 72;
    (*(void (__fastcall **)(HWND, _QWORD, int *, _QWORD))(*(_QWORD *)v4 + 48LL))(v4, (unsigned int)a2, &v8, 0LL);
    return v9[0];
  }
  return (unsigned int)WindowTextLengthW;
}
