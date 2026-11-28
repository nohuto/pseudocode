/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F95B4
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F9F88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1801E6558 (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7288 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x1801F9E84 (-IsInteractiveUser@StartList@@SAHXZ.c)
 */

void __fastcall StartList::GetSettingConfigurationValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  const WCHAR *v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  if ( StartList::IsInteractiveUser() )
  {
    v6 = StartList::_accessibilityKeyString;
    v7 = -2147483647LL;
  }
  else
  {
    v6 = StartList::_oobeAccessibilityKeyString;
    v7 = -2147483646LL;
  }
  v8 = ATL::CRegKey::Open(a4, (HKEY)v7, v6, 0x2001Fu);
  if ( v8 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Eu, &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids, v8);
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Fu, &WPP_3d4d5d55188c3ec84dd9f9226984bf48_Traceguids, v9);
    *(_WORD *)a2 = 0;
  }
}
