/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x18037A240
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001464C (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802842E0 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = v2[72];
    v4 = _DoDWORDMapping(*(_DWORD *)(v3 + 56), (const struct TWODWORDS *)&unk_18068AE80, 8u, 1);
    if ( (*(_DWORD *)(v3 + 48) & 0x20000000) == 0 )
    {
      if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this)
        && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v7, &v6) >= 0 )
      {
        return (unsigned int)_DoDWORDMapping(v6, (const struct TWODWORDS *)&unk_18068AE20, 0xCu, 0);
      }
      return v4;
    }
LABEL_9:
    v4 |= 0x40u;
    return v4;
  }
  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v2 + 536LL))(this) )
    v4 = 2;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    goto LABEL_9;
  return v4;
}
