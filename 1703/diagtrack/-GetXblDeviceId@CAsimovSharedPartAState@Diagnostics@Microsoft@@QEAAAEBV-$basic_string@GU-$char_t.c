/*
 * XREFs of ?GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D798C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180076FAC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x1800D784C (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetXblDeviceId(__int64 a1)
{
  LSTATUS DeviceId; // eax
  wil::details *v3; // rbx
  void *v4; // rdx
  unsigned __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 6688) )
  {
    v8 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((unsigned __int16 **)&v8);
    v3 = v8;
    if ( DeviceId >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *((_WORD *)v8 + v5) );
      std::wstring::assign((char *)(a1 + 6672), (char *)v8, v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x285,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v3 )
      wil::details::FreeProcessHeap(v3, v4);
  }
  return a1 + 6672;
}
