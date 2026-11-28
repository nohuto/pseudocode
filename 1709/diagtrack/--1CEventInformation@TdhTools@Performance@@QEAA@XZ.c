/*
 * XREFs of ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180120380
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$5 @ 0x18012331C (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x18012DC68 (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Performance::TdhTools::CEventInformation::~CEventInformation(
        Performance::TdhTools::CEventInformation *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
    operator delete(v1);
}
