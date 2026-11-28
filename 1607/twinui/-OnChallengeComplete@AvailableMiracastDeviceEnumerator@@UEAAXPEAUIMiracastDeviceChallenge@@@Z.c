/*
 * XREFs of ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1804ECFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x180284A94 (WPP_SF_SD.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::OnChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        struct IMiracastDeviceChallenge *a2)
{
  int v4; // ebx
  const wchar_t *v5; // rax
  int v6; // ebx
  const WCHAR *v7; // rax
  int v8; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
    v5 = (const wchar_t *)(*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = v4;
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x13u,
      (__int64)&WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids,
      v5,
      v8);
  }
  v6 = (*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 48LL))(a2);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IMiracastDeviceChallenge *))(*(_QWORD *)a2 + 40LL))(a2);
  AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete((__int64)this - 16, v7, v6);
}
