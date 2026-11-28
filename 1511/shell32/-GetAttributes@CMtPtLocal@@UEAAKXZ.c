/*
 * XREFs of ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x180149780
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetAttributes(CMtPtLocal *this)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  const WCHAR *v4; // rax
  __int64 v6; // rax

  v2 = -1;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v3 + 368LL))(this) )
  {
LABEL_6:
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    return GetFileAttributesW(v4);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
    {
      v6 = *((_QWORD *)this + 72);
      if ( *(int *)(v6 + 48) < 0 && (*(_BYTE *)(v6 + 52) & 0x11) != 0 )
        return *(unsigned int *)(v6 + 68);
    }
    goto LABEL_6;
  }
  return v2;
}
