/*
 * XREFs of ?_GetDriveName@CMtPtLocal@@EEAAJPEAGK@Z @ 0x18037C5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetCDROMName@CMtPtLocal@@AEAAHPEAGK@Z @ 0x18037C52C (-_GetCDROMName@CMtPtLocal@@AEAAHPEAGK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_GetDriveName(CMtPtLocal *this, unsigned __int16 *a2, UINT a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) && CMtPtLocal::CanUseVolume(this) )
  {
    v6 = *(const WCHAR **)(*((_QWORD *)this + 72) + 176LL);
    if ( v6 )
    {
      if ( SHLoadIndirectString(v6, a2, a3, 0LL) >= 0 )
        return 0LL;
      *a2 = 0;
    }
  }
  v7 = *((_QWORD *)this + 72);
  if ( !v7 || *(_DWORD *)(v7 + 36) != 16 || !(unsigned int)CMtPtLocal::_GetCDROMName(this, a2, a3) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
      LoadStringW(g_hinst, 0x2403u, a2, a3);
    else
      (*(void (__fastcall **)(CMtPtLocal *, unsigned __int16 *, _QWORD))(*(_QWORD *)this + 168LL))(this, a2, a3);
  }
  return 0LL;
}
