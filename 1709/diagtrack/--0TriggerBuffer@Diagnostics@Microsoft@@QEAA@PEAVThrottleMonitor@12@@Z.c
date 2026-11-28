/*
 * XREFs of ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x180130ED8
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800987B4 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130330 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$construct@U_Container_proxy@std@@U12@@?$_Wrap_alloc@V?$allocator@U_Container_proxy@std@@@std@@@std@@QEAAXPEAU_Container_proxy@1@$$QEAU21@@Z @ 0x180020024 (--$construct@U_Container_proxy@std@@U12@@-$_Wrap_alloc@V-$allocator@U_Container_proxy@std@@@std@.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ?allocate@?$_Wrap_alloc@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@_K@Z @ 0x180024AA0 (-allocate@-$_Wrap_alloc@V-$allocator@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_nul.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064328 (--_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTriggerBuffer@23@X@std@@YA?AV?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVThrottleMonitor@Diagnostics@Microsoft@@$$QEAPEAVTriggerBuffer@34@@Z @ 0x180130E60 (--$make_unique@VTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVThrottleMonitor@23@PEAVTrigge.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::TriggerBuffer *__fastcall Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor **v6; // rsi
  Microsoft::Diagnostics::TriggerBufferMonitor **v7; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v8; // rdx
  Microsoft::Diagnostics::TriggerBufferMonitor *v9; // rcx
  const char *v10; // r9
  __int128 v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct Microsoft::Diagnostics::ThrottleMonitor *v14; // [rsp+88h] [rbp+38h] BYREF
  struct Microsoft::Diagnostics::TriggerBuffer *v15; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::Diagnostics::TriggerBufferMonitor *v16; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  v16 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = std::_Wrap_alloc<std::allocator<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::allocate(
         (__int64)&v15,
         1LL);
  v5 = std::forward<unsigned __int64>(v4);
  *(_QWORD *)this = v5;
  v12 = 0LL;
  std::_Wrap_alloc<std::allocator<std::_Container_proxy>>::construct<std::_Container_proxy,std::_Container_proxy>(
    (__int64)&v15,
    v5,
    (__int64)&v12);
  **(_QWORD **)this = this;
  *((_QWORD *)this + 5) = -1LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48), 258);
  *((_QWORD *)this + 16) = 0LL;
  v6 = (Microsoft::Diagnostics::TriggerBufferMonitor **)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 1;
  if ( a2 )
  {
    v15 = this;
    v7 = (Microsoft::Diagnostics::TriggerBufferMonitor **)std::make_unique<Microsoft::Diagnostics::TriggerBufferMonitor,Microsoft::Diagnostics::ThrottleMonitor * &,Microsoft::Diagnostics::TriggerBuffer *,void>(
                                                            &v16,
                                                            &v14,
                                                            &v15);
    if ( v6 != v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
      v9 = *v6;
      *v6 = v8;
      if ( v9 )
        Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(v9);
    }
    if ( v16 )
      Microsoft::Diagnostics::TriggerBufferMonitor::`scalar deleting destructor'(v16);
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 128,
          1,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v10);
  return this;
}
