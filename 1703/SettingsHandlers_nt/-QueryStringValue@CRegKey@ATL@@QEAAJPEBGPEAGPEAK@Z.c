/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180239E4C
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802398DC (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x18023B0EC (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C154 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C244 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C568 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C65C (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023CBC4 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     GetLockdownConfigLevel @ 0x1802929C0 (GetLockdownConfigLevel.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(HKEY *this, const WCHAR *a2, BYTE *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v7; // ecx
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 2 * *a4;
  *a4 = 0;
  result = RegQueryValueExW(*this, a2, 0LL, &v9, a3, &v8);
  if ( !result )
  {
    if ( v9 - 1 > 1 )
      return 13;
    v7 = v8;
    if ( a3 )
    {
      if ( v8 )
      {
        if ( (v8 & 1) != 0 || *(_WORD *)&a3[2 * ((unsigned __int64)v8 >> 1) - 2] )
          return 13;
      }
      else
      {
        *(_WORD *)a3 = 0;
      }
    }
    *a4 = v7 >> 1;
    return 0;
  }
  return result;
}
