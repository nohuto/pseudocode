/*
 * XREFs of ??0EndpointState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FBDC
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004DDD0 (--$emplace_back@$$V@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@D.c)
 * Callees:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053050 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EndpointState *__fastcall Microsoft::Diagnostics::EndpointState::EndpointState(
        Microsoft::Diagnostics::EndpointState *this)
{
  Microsoft::Diagnostics::EndpointState *result; // rax

  Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient((Microsoft::Diagnostics::EndpointState *)((char *)this + 8));
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 7LL;
  *((_WORD *)this + 536) = 0;
  *((_QWORD *)this + 141) = 7LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_WORD *)this + 552) = 0;
  *((_QWORD *)this + 147) = 7LL;
  result = this;
  *((_QWORD *)this + 146) = 0LL;
  *((_WORD *)this + 576) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_QWORD *)this + 149) = 0LL;
  return result;
}
