/*
 * XREFs of ??0JsonBuilder@@QEAA@PEBX_K@Z @ 0x18016B2D0
 * Callers:
 *     _lambda_911407cdf369f07f89bc79ae803c622f_::operator() @ 0x1800FFDB4 (_lambda_911407cdf369f07f89bc79ae803c622f_--operator().c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18004CE88 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18007860E (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const void *a2, unsigned __int64 a3)
{
  char v3; // bp
  unsigned __int64 v6; // rdi
  void *v7; // rax

  v3 = a3;
  v6 = a3 >> 2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = a3 >> 2;
  *((_DWORD *)this + 3) = a3 >> 2;
  if ( (unsigned int)(a3 >> 2) )
  {
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, 4LL * (unsigned int)v6);
    *(_QWORD *)this = v7;
    memcpy_0(v7, a2, 4LL * (unsigned int)v6);
  }
  if ( (v3 & 3) != 0 || v6 > 0xFFFFFFFE )
    std::_Xlength_error("cbRawData invalid");
  return this;
}
