/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x180149210
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_18037CF80 @ 0x18037CF80 (sub_18037CF80.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // esi
  unsigned __int16 *v5; // rax

  if ( CMtPtLocal::CanUseVolume(this) && (v3 = 1, (*(_BYTE *)(v2[72] + 32LL) & 1) != 0) )
  {
    if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*v2 + 488LL))(this)
      || (*(_DWORD *)(*((_QWORD *)this + 72) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 568LL))(this);
    return (unsigned int)sub_18037CF80(v5, 0LL, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
