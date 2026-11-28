/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x18037BBDC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A240 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x18037BC74 (-_GetCDROMIconFromArray@@YA-AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  __int64 v2; // rbx
  enum SHSTOCKICONID CDROMIconFromArray; // edx
  enum SHSTOCKICONID v4; // eax
  int v5; // r8d

  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this) )
  {
    v2 = *((_QWORD *)this + 72);
    CDROMIconFromArray = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 56), (const struct CDROMICONS *)&unk_180647750, 6u);
    if ( CDROMIconFromArray == -1 )
    {
      CDROMIconFromArray = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 52), (const struct CDROMICONS *)&unk_1806476C0, 0xCu);
      if ( CDROMIconFromArray == -1 )
        return 11;
    }
  }
  else
  {
    v4 = _GetCDROMIconFromArray(
           *(_DWORD *)(*((_QWORD *)this + 72) + 40LL),
           (const struct CDROMICONS *)&unk_180647610,
           0xEu);
    if ( v4 == -1 )
      return (unsigned int)(v5 - 3);
    return (unsigned int)v4;
  }
  return (unsigned int)CDROMIconFromArray;
}
