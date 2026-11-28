/*
 * XREFs of ?IsFixedDisk@CMtPtLocal@@UEAAHXZ @ 0x18037B860
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsFixedDisk(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  const WCHAR *v4; // rax

  v3 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    LOBYTE(v3) = (*(_BYTE *)(v2[72] + 36LL) & 0x28) != 0;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 568LL))(this);
    LOBYTE(v3) = GetDriveTypeW(v4) == 3;
  }
  return v3;
}
