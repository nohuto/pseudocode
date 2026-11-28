/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039ABE4
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18039F9C0 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800BDA24 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ?_GetUnknownNoAddRef@CMVPEditControl@@AEAAPEAUIUnknown@@XZ @ 0x18039C438 (-_GetUnknownNoAddRef@CMVPEditControl@@AEAAPEAUIUnknown@@XZ.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039C574 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039D1DC (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18039D258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18039D4E4 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x18039D5D0 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x18039D6A4 (-_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x18039D778 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18039D8C4 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039E66C (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18046872C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x180468A3C (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x180469210 (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_EditSubclassProc(
        HWND *this,
        HWND hwnd,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  HFONT v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 v13; // rdi
  unsigned int v14; // edi
  LRESULT v15; // rbx
  struct IUnknown *UnknownNoAddRef; // rax
  __int64 v18; // r8
  WPARAM v19; // r9
  UINT v20; // r8d
  LPARAM v21; // [rsp+20h] [rbp-28h]

  v13 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(
                       (CPropertyControlBase *)this,
                       hwnd,
                       a3,
                       (unsigned __int64)a4,
                       lParam,
                       (__int64 *)&a6) )
    return a6;
  if ( a3 > 0x104 )
  {
    if ( a3 > 0x286 )
    {
      if ( a3 < 0x290 )
        goto LABEL_16;
      if ( a3 > 0x291 )
      {
        if ( a3 == 772 )
        {
LABEL_57:
          if ( !(unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) )
            goto LABEL_16;
          v19 = (WPARAM)a4;
          v20 = a3;
          return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v20, v19, lParam);
        }
        if ( a3 == 794 )
        {
          CMVPEditControl::_OnEditThemeChanged((CMVPEditControl *)this, hwnd);
          goto LABEL_16;
        }
        if ( a3 != 1108 || !SendMessageW(this[44], 0x455u, 0LL, 0LL) )
        {
LABEL_16:
          if ( IsWindow(hwnd) )
            return DefSubclassProc(hwnd, a3, (WPARAM)a4, lParam);
          return a6;
        }
        v19 = (WPARAM)a4;
        v20 = 1108;
        return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v20, v19, lParam);
      }
    }
    else if ( a3 < 0x281 )
    {
      if ( a3 < 0x10D )
        goto LABEL_16;
      if ( a3 > 0x10E )
      {
        if ( a3 == 512 )
        {
          CMVPEditControl::_OnEditMouseMove((CMVPEditControl *)this, (__int64)v10);
        }
        else if ( a3 > 0x200
               && (a3 <= 0x206 || a3 - 523 <= 1)
               && (unsigned int)CMVPEditControl::_OnEditMouseButton(
                                  (CMVPEditControl *)this,
                                  a3,
                                  v11,
                                  (unsigned __int16)lParam,
                                  WORD1(lParam)) )
        {
          return 0LL;
        }
        goto LABEL_16;
      }
    }
    return CMVPEditControl::_OnEditIMEMessage((CMVPEditControl *)this, hwnd, a3, (unsigned __int64)a4, lParam);
  }
  if ( a3 == 260 )
  {
    if ( a4 != (HFONT)8 || (lParam & 0x20000000) == 0 || !(unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) )
      goto LABEL_16;
    v19 = 8LL;
    v20 = 260;
    return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v20, v19, lParam);
  }
  if ( a3 <= 0x31 )
  {
    switch ( a3 )
    {
      case 0x31u:
        return (__int64)CPropertyControlBase::GetFont((CPropertyControlBase *)this, v10);
      case 2u:
        CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
        *((_DWORD *)this + 24) = SendMessageW(this[44], 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(hwnd, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        this[44] = 0LL;
        goto LABEL_16;
      case 5u:
        CMVPEditControl::_OnEditSize((CMVPEditControl *)this, hwnd, v11, v12, v21);
        goto LABEL_16;
      case 7u:
        if ( ((_BYTE)this[88] & 8) != 0 )
          goto LABEL_16;
        UnknownNoAddRef = CMVPEditControl::_GetUnknownNoAddRef((CMVPEditControl *)this);
        v18 = 1LL;
        break;
      case 8u:
        if ( ((_BYTE)this[88] & 8) != 0 || a4 == (HFONT)this[43] )
          goto LABEL_16;
        UnknownNoAddRef = CMVPEditControl::_GetUnknownNoAddRef((CMVPEditControl *)this);
        v18 = 0LL;
        break;
      case 0x30u:
        v14 = SendMessageW(hwnd, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)this, a4);
        CMVPEditControl::_OnEditStyleChanged((CMVPEditControl *)this);
        v15 = DefSubclassProc(hwnd, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(hwnd, 0xB9u, v14, 0LL);
        return v15;
      default:
        goto LABEL_16;
    }
    IUnknown_OnFocusChangeIS(this[1], UnknownNoAddRef, v18);
    goto LABEL_16;
  }
  switch ( a3 )
  {
    case 0x87u:
      return 4LL;
    case 0xC7u:
      goto LABEL_57;
    case 0x100u:
      return CMVPEditControl::_OnEditKeyDown((CMVPEditControl *)this, (unsigned int)a4, lParam);
  }
  if ( a3 != 258 )
    goto LABEL_16;
  if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
    return DefSubclassProc(this[44], 0x102u, (WPARAM)a4, lParam);
  return v13;
}
