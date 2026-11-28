/*
 * XREFs of ?IsMediaRemovable@CMtPtLocal@@UEAAHXZ @ 0x180149430
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsMediaRemovable(CMtPtLocal *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rcx
  const WCHAR *v5; // rax

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return *(_DWORD *)(v3[72] + 36LL) & 4;
  }
  else
  {
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*v3 + 568LL))(this);
    if ( GetDriveTypeW(v5) == 2 )
      return (unsigned __int16)((unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) - 65) > 1u;
  }
  return v2;
}
