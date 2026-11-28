/*
 * XREFs of ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180298B18
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802990C0 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800514E8 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180296274 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall StartList::GetUserValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  int v6; // ebx
  LSTATUS v8; // r9d
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  *(_WORD *)a2 = 0;
  v6 = ATL::CRegKey::Open(a4, HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0x20019u);
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, v6);
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    return (unsigned int)v6;
  }
  else
  {
    v9 = 1024;
    v8 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)L"Configuration", a2, &v9);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, &WPP_1cad030adc4e37469c153f822993fc90_Traceguids, v8);
      *(_WORD *)a2 = 0;
    }
    return 0LL;
  }
}
