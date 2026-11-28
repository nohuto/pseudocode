/*
 * XREFs of ?IsDomainMember@CMachine@@QEAAHXZ @ 0x14004BCE4
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140043E68 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall CMachine::IsDomainMember(CMachine *this)
{
  unsigned int v2; // ebx
  DWORD JoinInformation; // eax
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+30h] [rbp+8h] BYREF
  LPWSTR NameBuffer; // [rsp+38h] [rbp+10h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v2 = 0;
  if ( *((_DWORD *)this + 18) == -1 )
  {
    JoinInformation = NetGetJoinInformation(0LL, &NameBuffer, &BufferType);
    if ( JoinInformation )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_f6bfbcd4ebbc33346423bc974dd24848_Traceguids,
          JoinInformation);
      }
      *((_DWORD *)this + 18) = 0;
    }
    else
    {
      NetApiBufferFree(NameBuffer);
      *((_DWORD *)this + 18) = BufferType == NetSetupDomainName;
    }
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LOBYTE(v2) = *((_DWORD *)this + 18) != 0;
  return v2;
}
