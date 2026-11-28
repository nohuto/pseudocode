/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x18037C448
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A860 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x18037C4F0 (-_GetCDROMIconFromArray@@YA-AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z.c)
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
    CDROMIconFromArray = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 56), (const struct CDROMICONS *)&unk_18068ADD0, 6u);
    if ( CDROMIconFromArray == -1 )
    {
      CDROMIconFromArray = _GetCDROMIconFromArray(*(_DWORD *)(v2 + 52), (const struct CDROMICONS *)&unk_18068AD40, 0xCu);
      if ( CDROMIconFromArray == -1 )
        return 11;
    }
  }
  else
  {
    v4 = _GetCDROMIconFromArray(
           *(_DWORD *)(*((_QWORD *)this + 72) + 40LL),
           (const struct CDROMICONS *)&unk_18068AC90,
           0xEu);
    if ( v4 == -1 )
      return (unsigned int)(v5 - 3);
    return (unsigned int)v4;
  }
  return (unsigned int)CDROMIconFromArray;
}
