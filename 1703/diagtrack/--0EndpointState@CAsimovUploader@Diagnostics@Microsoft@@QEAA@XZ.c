/*
 * XREFs of ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071E1C
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180071B04 (--$emplace_back@$$V@-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@.c)
 * Callees:
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A8B0 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CAsimovUploader::EndpointState *__fastcall Microsoft::Diagnostics::CAsimovUploader::EndpointState::EndpointState(
        Microsoft::Diagnostics::CAsimovUploader::EndpointState *this)
{
  Microsoft::Diagnostics::CAsimovUploader::EndpointState *result; // rax

  Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient((Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)this + 8));
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 7LL;
  *((_WORD *)this + 524) = 0;
  *((_QWORD *)this + 138) = 7LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_WORD *)this + 540) = 0;
  *((_QWORD *)this + 144) = 7LL;
  result = this;
  *((_QWORD *)this + 143) = 0LL;
  *((_WORD *)this + 564) = 0;
  *((_DWORD *)this + 290) = 0;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 147) = 0LL;
  return result;
}
