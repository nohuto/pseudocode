/*
 * XREFs of ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x18037B430
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18037CF80 @ 0x18037CF80 (sub_18037CF80.c)
 */

__int64 __fastcall CMtPtLocal::GetVolumeInformationFlags(CMtPtLocal *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rcx
  unsigned __int16 *v4; // rax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(v3[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*v3 + 488LL))(this)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return *(unsigned int *)(*((_QWORD *)this + 72) + 60LL);
    }
  }
  else
  {
    v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v3 + 568LL))(this);
    sub_18037CF80(v4, 0LL, 0LL, &v6, 0LL, 0);
    return v6;
  }
  return v1;
}
