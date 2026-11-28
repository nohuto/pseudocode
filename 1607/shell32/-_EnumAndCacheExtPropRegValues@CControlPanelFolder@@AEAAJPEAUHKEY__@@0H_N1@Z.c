/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x180127724
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x180127414 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1801271D4 (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x18012735C (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

signed int __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        HDSA *this,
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
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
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
    cchValueName = 523;
    result = RegEnumValueW(v8, v10++, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
    if ( !result )
    {
      v12 = (CControlPanelFolder *)(Type[0] - 1);
      if ( ((unsigned int)v12 & 0xFFFFFFFC) != 0 || Type[0] == 3 )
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
