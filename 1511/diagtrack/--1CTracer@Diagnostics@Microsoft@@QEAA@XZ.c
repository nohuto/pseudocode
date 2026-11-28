/*
 * XREFs of ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800085F4
 * Callers:
 *     ?_Delete@?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800096E4 (-_Delete@-$unique_ptr@VCTracer@Diagnostics@Microsoft@@U-$default_delete@VCTracer@Diagnostics@Mic.c)
 * Callees:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180080C2C (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180086B64 (-InternalRelease@-$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTracer::~CTracer(Microsoft::Diagnostics::CTracer *this)
{
  Microsoft::Diagnostics::CTracer *v1; // rbx
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = this;
  try
  {
    if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 6) && !*((_BYTE *)this + 8) )
      Microsoft::Diagnostics::CTracer::CancelTracing(this);
  }
  catch ( ... )
  {
    v2 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
      (const char *)v2,
      v3);
    v1 = this;
  }
  Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease((char *)v1 + 48);
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((char *)v1 + 40);
  *((_QWORD *)v1 + 2) = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((char *)v1 + 16);
  SysFreeString(*(BSTR *)v1);
}
