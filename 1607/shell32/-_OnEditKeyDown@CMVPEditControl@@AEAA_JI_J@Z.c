/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1803607EC
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18035E1F0 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800858D0 (DefSubclassProc.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18035F718 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18035FB48 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18035FC68 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x1803606AC (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180361B48 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x180420040 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM lParam)
{
  WPARAM v4; // rdi
  HWND v5; // rcx
  __int64 v6; // rbx
  HWND v8; // rdx
  int v9; // r9d
  int v10; // r15d
  BOOL v11; // r14d
  BOOL v12; // ebp
  BOOL v13; // r12d
  int v14; // edx
  WPARAM v16; // r9
  bool v17; // zf
  unsigned int lParama; // [rsp+20h] [rbp-38h]
  struct _charrange v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = (HWND)*((_QWORD *)this + 45);
  v6 = 0LL;
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 45), 0x401u, 0LL, 0LL);
    *((_BYTE *)this + 705) &= ~1u;
  }
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this)
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v8, v4, v9, lParama) )
  {
    return v6;
  }
  v10 = 1;
  v11 = GetKeyState(17) < 0;
  v12 = GetKeyState(18) < 0;
  v13 = GetKeyState(16) < 0;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 704) < 0 )
      {
        CMVPEditControl::_GetPromptCharRange(this, &v20);
        if ( v20.cpMin > 0 )
          CMVPEditControl::_HidePromptText(this);
      }
LABEL_29:
      if ( !v11 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      goto LABEL_30;
    case 'K':
      if ( !v11 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      if ( !v12 )
      {
        v14 = v13;
        return CMVPEditControl::_OnEditExpandKey(this, v14);
      }
      goto LABEL_29;
    case 'Y':
      if ( !v11 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      if ( v12 || !SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
        goto LABEL_29;
      v16 = 89LL;
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v16, lParam);
    case 'Z':
      if ( !v11 )
        return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
      if ( v12 || !(unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
        goto LABEL_29;
      v16 = 90LL;
      return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, v16, lParam);
  }
  if ( (_DWORD)v4 != 113 )
    goto LABEL_29;
  if ( !v11 )
  {
    if ( !v12 )
    {
      LOBYTE(v6) = !v13;
      v14 = v6;
      return CMVPEditControl::_OnEditExpandKey(this, v14);
    }
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
  }
LABEL_30:
  if ( v13 )
  {
    if ( v12 )
      return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
    if ( (_DWORD)v4 == 65 || (_DWORD)v4 == 76 )
      goto LABEL_51;
    if ( (unsigned int)v4 <= 0xBA )
      goto LABEL_52;
    if ( (unsigned int)v4 <= 0xBC )
      goto LABEL_51;
    v17 = (_DWORD)v4 == 190;
    goto LABEL_50;
  }
  if ( v12 )
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
  if ( (unsigned int)v4 > 0x45 )
  {
    if ( (_DWORD)v4 == 74 || (_DWORD)v4 == 76 || (_DWORD)v4 == 82 )
      goto LABEL_51;
    v17 = (_DWORD)v4 == 127;
LABEL_50:
    if ( !v17 )
      goto LABEL_52;
    goto LABEL_51;
  }
  if ( (_DWORD)v4 == 69
    || (_DWORD)v4 == 8
    || (_DWORD)v4 == 46
    || (unsigned int)v4 > 0x30 && ((unsigned int)v4 <= 0x32 || (_DWORD)v4 == 53) )
  {
LABEL_51:
    v10 = 0;
  }
LABEL_52:
  if ( (_DWORD)v4 == 187 )
    v10 = 0;
  if ( v10 )
    return DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
  return v6;
}
