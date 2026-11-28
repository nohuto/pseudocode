/*
 * XREFs of ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x180464160
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804335F8 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x180434300 (-RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ.c)
 */

HKEY __fastcall CMtPtRemote::GetRegKey(wchar_t *this)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      (__int64)&WPP_baa7530db23d97f947e73ba4661c6264_Traceguids,
      this + 26);
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return CRegSupport::RSDuplicateRootKey((HKEY *)this);
  return (HKEY)v2;
}
