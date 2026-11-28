/*
 * XREFs of ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x18037B000
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804335F8 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMtPtLocal::GetRegKey(wchar_t *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xFu,
      (__int64)&WPP_c99159b3a564441511784bfcf1e151ae_Traceguids,
      this + 26);
  if ( CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((CMountPoint *)this) )
    return (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)this + 48LL))(this);
  return v2;
}
