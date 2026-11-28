/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x1804EE174
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z @ 0x1804EE130 (-DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1804DEA78 (-IsDeviceInterfaceEnabled@@YA_NPEBG@Z.c)
 */

void __fastcall MiracastDeviceChallenge::OnDafChallengeComplete(const wchar_t **this, int a2)
{
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, &WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids, this[5], a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(this + 9), (__int64)&v5);
  if ( a2 < 0 )
  {
    *((_DWORD *)this + 28) = 4;
  }
  else if ( IsDeviceInterfaceEnabled(this[5]) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
        this[5]);
    }
    *((_DWORD *)this + 28) = 2;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_76b8e52d5a1a36217f44d69ac3e238a4_Traceguids,
        this[5]);
    }
    *((_DWORD *)this + 28) = 3;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  (*(void (__fastcall **)(const wchar_t *, const wchar_t **))(*(_QWORD *)this[8] + 24LL))(this[8], this);
}
