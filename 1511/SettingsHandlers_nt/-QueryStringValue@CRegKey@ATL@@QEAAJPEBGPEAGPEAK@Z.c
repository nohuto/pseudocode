/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x180223954
 * Callers:
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1802233E4 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x180224C94 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225A98 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225DB4 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180225EB0 (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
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
