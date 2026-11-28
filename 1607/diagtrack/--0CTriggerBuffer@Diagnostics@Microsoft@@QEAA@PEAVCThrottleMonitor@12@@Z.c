/*
 * XREFs of ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x1800213A0
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18004FB18 (--$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA-AV-$unique_ptr@VCTriggerBuffer.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTriggerBuffer@23@@std@@YA?AV?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVCThrottleMonitor@Diagnostics@Microsoft@@$$QEBQEAVCTriggerBuffer@34@@Z @ 0x18004F9C8 (--$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTri.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18009457C (--R-$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferM.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTriggerBuffer *__fastcall Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
        wil::details **this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2,
        bool a3)
{
  wil::details *v5; // rax
  __int64 *v6; // rdi
  const char *v7; // r9
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::CThrottleMonitor *v13; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::Diagnostics::CTriggerBuffer *v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v13 = a2;
  v14 = (Microsoft::Diagnostics::CTriggerBuffer *)this;
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  v5 = (wil::details *)std::_Allocate(1uLL, 0x10uLL, a3);
  *this = v5;
  if ( v5 )
    *(_OWORD *)v5 = 0LL;
  *(_QWORD *)*this = this;
  this[5] = (wil::details *)-1LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(this + 6));
  this[16] = 0LL;
  v6 = (__int64 *)(this + 17);
  this[17] = 0LL;
  this[18] = 0LL;
  if ( a2 )
  {
    v14 = (Microsoft::Diagnostics::CTriggerBuffer *)this;
    v9 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CTriggerBufferMonitor,Microsoft::Diagnostics::CThrottleMonitor * &,Microsoft::Diagnostics::CTriggerBuffer * const>(
                      &v15,
                      &v13,
                      &v14);
    if ( v6 != v9 )
    {
      v10 = *v9;
      *v9 = 0LL;
      v11 = *v6;
      *v6 = v10;
      if ( v11 )
        std::default_delete<Microsoft::Diagnostics::CTriggerBufferMonitor>::operator()();
    }
    if ( v15 )
      std::default_delete<Microsoft::Diagnostics::CTriggerBufferMonitor>::operator()();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          this + 16,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v7);
    JUMPOUT(0x18006AFAALL);
  }
  return (Microsoft::Diagnostics::CTriggerBuffer *)this;
}
