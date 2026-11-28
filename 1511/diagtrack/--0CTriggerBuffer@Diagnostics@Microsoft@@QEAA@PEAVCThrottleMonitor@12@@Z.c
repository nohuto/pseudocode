/*
 * XREFs of ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18006CAD0
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CTriggerBuffer *__fastcall Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2)
{
  _OWORD *v4; // rax
  HANDLE EventW; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v4 = operator new(0x10uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)this = v4;
  *v4 = 0LL;
  **(_QWORD **)this = this;
  *((_QWORD *)this + 5) = -1LL;
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 13) = a2;
  *((_QWORD *)this + 14) = 0LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerbuffer.cpp",
      v6);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 88, (__int64)EventW);
  return this;
}
