/*
 * XREFs of ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298800
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180296274 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180298FB4 (-IsInteractiveUser@StartList@@SAHXZ.c)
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
  if ( v8 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, v8);
  v10 = 1024;
  v9 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)StartList::_settingConfiguration, a2, &v10);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, v9);
    *(_WORD *)a2 = 0;
  }
}
