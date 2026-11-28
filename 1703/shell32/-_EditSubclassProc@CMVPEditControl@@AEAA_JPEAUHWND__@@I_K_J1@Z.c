/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802C9414
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802CDDD0 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180031B14 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     RemoveWindowSubclass @ 0x1800C4CF4 (RemoveWindowSubclass.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1802CABCC (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CB818 (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1802CB88C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1802CBB10 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x1802CBC10 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x1802CBCE0 (-_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x1802CBDB0 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1802CBEC8 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CCBA0 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x18038F0C8 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x18038F6DC (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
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
  __int64 v17; // r8
  WPARAM v18; // r9
  UINT v19; // r8d
  LPARAM v20; // [rsp+20h] [rbp-28h]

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
          v18 = (WPARAM)a4;
          v19 = a3;
          return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v19, v18, lParam);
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
        v18 = (WPARAM)a4;
        v19 = 1108;
        return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v19, v18, lParam);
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
    v18 = 8LL;
    v19 = 260;
    return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hwnd, v19, v18, lParam);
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
        CMVPEditControl::_OnEditSize((CMVPEditControl *)this, hwnd, v11, v12, v20);
        goto LABEL_16;
      case 7u:
        if ( ((_BYTE)this[88] & 8) != 0 )
          goto LABEL_16;
        v17 = 1LL;
        break;
      case 8u:
        if ( ((_BYTE)this[88] & 8) != 0 || a4 == (HFONT)this[43] )
          goto LABEL_16;
        v17 = 0LL;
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
    IUnknown_OnFocusChangeIS(this[1], this + 3, v17);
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
