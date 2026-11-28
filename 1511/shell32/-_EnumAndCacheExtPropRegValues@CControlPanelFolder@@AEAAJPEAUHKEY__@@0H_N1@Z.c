/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1801457B4
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x180145AA4 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x180145698 (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1801458FC (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

signed int __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        CControlPanelFolder *this,
        HKEY hKey,
        HKEY a3,
        int a4,
        bool a5,
        bool a6)
{
  HKEY v6; // rbx
  HKEY v8; // rdi
  DWORD v10; // esi
  signed int result; // eax
  CControlPanelFolder *v12; // rcx
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v16[528]; // [rsp+470h] [rbp+370h] BYREF

  v6 = a3;
  v8 = hKey;
  if ( !hKey )
  {
    v8 = a3;
    v6 = 0LL;
  }
  v10 = 0;
  do
  {
    cchValueName[0] = 523;
    result = RegEnumValueW(v8, v10++, ValueName, cchValueName, 0LL, &Type, 0LL, 0LL);
    if ( !result )
    {
      v12 = (CControlPanelFolder *)(Type - 1);
      if ( ((unsigned int)v12 & 0xFFFFFFFC) != 0 || Type == 3 )
        continue;
      result = CControlPanelFolder::_NormalizeCplSpec(v12, ValueName, v16);
      if ( result )
      {
        if ( result == 123 )
          result = 0;
      }
      else
      {
        result = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v16, ValueName, a5, a6);
      }
    }
    if ( result == 259 && v6 )
    {
      v8 = v6;
      v10 = 0;
      v6 = 0LL;
      result = 0;
    }
  }
  while ( !result );
  if ( result == 259 )
    result = 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
