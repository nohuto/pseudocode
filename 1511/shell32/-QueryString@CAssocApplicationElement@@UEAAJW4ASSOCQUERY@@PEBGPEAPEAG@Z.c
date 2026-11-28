/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800338BC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180039000 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180039224 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800338BC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC10 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, __int64 a2, __int64 a3, LPWSTR *a4)
{
  int v5; // ebx
  int String; // eax
  unsigned int v8; // ecx
  int v9; // ebx
  const WCHAR *v11; // rcx
  LPWSTR *v12; // [rsp+20h] [rbp-28h] BYREF

  v5 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v12 = a4;
    String = ((__int64 (__fastcall *)(__int64, __int64, __int64, LPWSTR **))CAssocShellElement::_QueryVerb<_lambda_0ab7c682af32e8853465221c815f484f_>)(
               a1 - 8,
               a2,
               a3,
               &v12);
  }
  else
  {
    String = CAssocElement::QueryString();
  }
  v8 = String;
  if ( String < 0 )
  {
    v9 = v5 - 35061768;
    if ( v9 )
    {
      if ( v9 != 17 )
        return v8;
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v11 = *(const WCHAR **)(a1 + 192);
    }
    else
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v11 = *(const WCHAR **)(a1 + 184);
    }
    if ( v11 )
      return (unsigned int)SHStrDupW(v11, a4);
    else
      return (unsigned int)-2147023728;
  }
  return v8;
}
