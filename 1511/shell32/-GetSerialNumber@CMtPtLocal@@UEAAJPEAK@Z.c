/*
 * XREFs of ?GetSerialNumber@CMtPtLocal@@UEAAJPEAK@Z @ 0x18037B080
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18037CF80 @ 0x18037CF80 (sub_18037CF80.c)
 */

__int64 __fastcall CMtPtLocal::GetSerialNumber(CMtPtLocal *this, unsigned int *a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rcx
  unsigned __int16 *v6; // rax

  v4 = -2147467259;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v5[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v5 + 488LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      v4 = 0;
      *a2 = *(_DWORD *)(*((_QWORD *)this + 72) + 72LL);
    }
  }
  else
  {
    v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v5 + 568LL))(this);
    return (unsigned int)sub_18037CF80(v6, 0LL, 0LL, 0LL, 0LL, 0) == 0 ? 0x80004005 : 0;
  }
  return v4;
}
