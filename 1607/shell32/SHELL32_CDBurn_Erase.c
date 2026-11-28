/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x18030C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007D9A0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007DA18 (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x180272D10 (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(unsigned int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rbx
  unsigned int v4; // edi

  v2 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  if ( v2 )
    v3 = CCDBurn::CCDBurn(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    v4 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
