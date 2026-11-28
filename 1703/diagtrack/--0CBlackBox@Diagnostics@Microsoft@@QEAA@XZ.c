/*
 * XREFs of ??0CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E580
 * Callers:
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B830 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAUTimerEventData@CBlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimerEventData@CBlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimerEventData@CBlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@UTimerEventData@CBlackBox@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180071564 (--$_Uninitialized_default_fill_n1@PEAUTimerEventData@CBlackBox@Diagnostics@Microsoft@@_KV-$alloc.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CBlackBox *__fastcall Microsoft::Diagnostics::CBlackBox::CBlackBox(
        Microsoft::Diagnostics::CBlackBox *this)
{
  bool v2; // r8
  void *v3; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CBlackBox *)((char *)this + 96), 258);
  *((_DWORD *)this + 44) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v3 = std::_Allocate(0x64uLL, 0x28uLL, v2);
  *((_QWORD *)this + 23) = v3;
  *((_QWORD *)this + 24) = v3;
  *((_QWORD *)this + 25) = *((_QWORD *)this + 23) + 4000LL;
  *((_QWORD *)this + 24) = std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CBlackBox::TimerEventData *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CBlackBox::TimerEventData>>(*((void **)this + 23));
  return this;
}
