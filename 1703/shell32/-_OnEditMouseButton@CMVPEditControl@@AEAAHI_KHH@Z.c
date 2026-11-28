/*
 * XREFs of ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1802CBB10
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802C9414 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CA868 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x1802CB6C0 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CCA80 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditMouseButton(CMVPEditControl *this, int a2, __int64 a3, LONG a4, LONG a5)
{
  unsigned int v5; // edi
  HWND v7; // rcx
  LONG v8; // eax
  HWND v9; // rcx
  LONG v10; // esi
  struct _charrange v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+2Ch] [rbp-1Ch]
  WPARAM wParam; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0;
  if ( *((_BYTE *)this + 704) >= 0x80u && a2 == 513 )
  {
    v7 = (HWND)*((_QWORD *)this + 44);
    v13 = a4;
    v14 = a5;
    v8 = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&v13);
    v9 = (HWND)*((_QWORD *)this + 44);
    v10 = v8;
    wParam = 0LL;
    SendMessageW(v9, 0xD6u, (WPARAM)&wParam, v8);
    if ( v10 > 0 && (v14 < SHIDWORD(wParam) || v13 < (int)wParam && v14 > SHIDWORD(wParam)) )
      --v10;
    CMVPEditControl::_GetPromptCharRange(this, &v12);
    if ( v10 >= v12.cpMin )
    {
      CMVPEditControl::_PlaceCursorInPromptText(this);
      return 1;
    }
  }
  else if ( a2 == 515 )
  {
    return (unsigned int)CMVPEditControl::_OnEditDoubleClick((HWND *)this, a4, a5);
  }
  return v5;
}
