/*
 * XREFs of SHELL32_CDBurn_Erase @ 0x18025D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18008F7E0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801B17AC (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_Erase(int a1)
{
  CCDBurn *v2; // rax
  CCDBurn *v3; // rdi
  unsigned int v4; // ebx

  v2 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  if ( v2 )
    v3 = CCDBurn::CCDBurn(v2);
  else
    v3 = 0LL;
  v4 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v4 = CCDBurn::_EraseSpecificDrive(v3, a1);
    CCDBurn::Release(v3);
  }
  return v4;
}
