/*
 * XREFs of ??0EndpointState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18004FAC0
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked@PEAUEndpointState@Diagnostics@Microsoft@@PEAU123@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18004DB90 (--$_Uninitialized_move_al_unchecked@PEAUEndpointState@Diagnostics@Microsoft@@PEAU123@V-$allocato.c)
 * Callees:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18004F298 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EndpointState::EndpointState(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(a1 + 8, a2 + 8);
  *(_QWORD *)(a1 + 1088) = 0LL;
  *(_QWORD *)(a1 + 1096) = 0LL;
  *(_OWORD *)(a1 + 1072) = *(_OWORD *)(a2 + 1072);
  *(_OWORD *)(a1 + 1088) = *(_OWORD *)(a2 + 1088);
  *(_QWORD *)(a2 + 1096) = 7LL;
  *(_QWORD *)(a2 + 1088) = 0LL;
  *(_WORD *)(a2 + 1072) = 0;
  *(_QWORD *)(a1 + 1120) = 0LL;
  *(_QWORD *)(a1 + 1128) = 0LL;
  *(_OWORD *)(a1 + 1104) = *(_OWORD *)(a2 + 1104);
  *(_OWORD *)(a1 + 1120) = *(_OWORD *)(a2 + 1120);
  *(_QWORD *)(a2 + 1128) = 7LL;
  *(_QWORD *)(a2 + 1120) = 0LL;
  *(_WORD *)(a2 + 1104) = 0;
  *(_OWORD *)(a1 + 1136) = *(_OWORD *)(a2 + 1136);
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_QWORD *)(a1 + 1176) = 0LL;
  *(_OWORD *)(a1 + 1152) = *(_OWORD *)(a2 + 1152);
  *(_OWORD *)(a1 + 1168) = *(_OWORD *)(a2 + 1168);
  *(_QWORD *)(a2 + 1176) = 7LL;
  *(_QWORD *)(a2 + 1168) = 0LL;
  *(_WORD *)(a2 + 1152) = 0;
  *(_DWORD *)(a1 + 1184) = *(_DWORD *)(a2 + 1184);
  *(_QWORD *)(a1 + 1192) = *(_QWORD *)(a2 + 1192);
  return a1;
}
