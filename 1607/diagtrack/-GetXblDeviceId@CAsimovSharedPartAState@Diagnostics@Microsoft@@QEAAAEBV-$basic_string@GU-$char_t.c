/*
 * XREFs of ?GetXblDeviceId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008AEC4
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18004F4F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG$$A6AXPEAG@Z$1-CloseHeapString@wilp@@.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18007E8DC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18008AC30 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetXblDeviceId(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int16 **v2; // rax
  LSTATUS DeviceId; // eax
  void *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 5920);
  if ( !*(_QWORD *)(a1 + 5936) )
  {
    v7 = 0LL;
    v2 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (unsigned short *),&void wilp::CloseHeapString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v7);
    DeviceId = XblAuthConfig::GetDeviceId(v2);
    if ( DeviceId >= 0 )
      std::wstring::assign(v1, v7);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    if ( v7 )
      wil::details::FreeProcessHeap(v7, v4);
  }
  return v1;
}
