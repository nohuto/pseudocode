/*
 * XREFs of ?IsCDROM@CMtPtLocal@@UEAAHXZ @ 0x180149500
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsCDROM(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  const WCHAR *v5; // rax

  v3 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 0x10;
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v2 + 568LL))(this);
    LOBYTE(v3) = GetDriveTypeW(v5) == 5;
  }
  return v3;
}
