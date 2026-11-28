/*
 * XREFs of ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18002928C
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800575F0 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x180077448 (--$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA-AV-$unique_ptr@VCTriggerBuffer.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTriggerBuffer@23@@std@@YA?AV?$unique_ptr@VCTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@0@AEAPEAVCThrottleMonitor@Diagnostics@Microsoft@@$$QEBQEAVCTriggerBuffer@34@@Z @ 0x1800663D8 (--$make_unique@VCTriggerBufferMonitor@Diagnostics@Microsoft@@AEAPEAVCThrottleMonitor@23@QEAVCTri.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41D8 (--_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTriggerBuffer *__fastcall Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2,
        bool a3)
{
  _OWORD *v5; // rax
  Microsoft::Diagnostics::CTriggerBufferMonitor **v6; // rdi
  const char *v7; // r9
  Microsoft::Diagnostics::CTriggerBufferMonitor **v9; // rax
  Microsoft::Diagnostics::CTriggerBufferMonitor *v10; // rdx
  Microsoft::Diagnostics::CTriggerBufferMonitor *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::CThrottleMonitor *v13; // [rsp+78h] [rbp+10h] BYREF
  Microsoft::Diagnostics::CTriggerBuffer *v14; // [rsp+80h] [rbp+18h] BYREF
  Microsoft::Diagnostics::CTriggerBufferMonitor *v15; // [rsp+88h] [rbp+20h] BYREF

  v13 = a2;
  v14 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v5 = std::_Allocate(1uLL, 0x10uLL, a3);
  *(_QWORD *)this = v5;
  if ( v5 )
    *v5 = 0LL;
  **(_QWORD **)this = this;
  *((_QWORD *)this + 5) = -1LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48), 258);
  *((_QWORD *)this + 16) = 0LL;
  v6 = (Microsoft::Diagnostics::CTriggerBufferMonitor **)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 1;
  if ( a2 )
  {
    v14 = this;
    v9 = (Microsoft::Diagnostics::CTriggerBufferMonitor **)std::make_unique<Microsoft::Diagnostics::CTriggerBufferMonitor,Microsoft::Diagnostics::CThrottleMonitor * &,Microsoft::Diagnostics::CTriggerBuffer * const>(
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
        Microsoft::Diagnostics::CTriggerBufferMonitor::`scalar deleting destructor'(v11, (unsigned int)v10);
    }
    if ( v15 )
      Microsoft::Diagnostics::CTriggerBufferMonitor::`scalar deleting destructor'(v15, (unsigned int)v10);
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 128,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v7);
    JUMPOUT(0x1800A5E68LL);
  }
  return this;
}
