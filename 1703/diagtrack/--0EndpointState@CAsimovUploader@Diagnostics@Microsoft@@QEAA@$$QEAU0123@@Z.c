/*
 * XREFs of ??0EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180071C98
 * Callers:
 *     ??$_Uninitialized_move_al_unchecked1@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@YAPEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180071C34 (--$_Uninitialized_move_al_unchecked1@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@PE.c)
 * Callees:
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18001AA04 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::EndpointState::EndpointState(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient(a1 + 8, a2 + 8);
  std::wstring::wstring((_QWORD *)(a1 + 1048), (_QWORD *)(a2 + 1048));
  std::wstring::wstring((_QWORD *)(a1 + 1080), (_QWORD *)(a2 + 1080));
  *(_OWORD *)(a1 + 1112) = *(_OWORD *)(a2 + 1112);
  std::wstring::wstring((_QWORD *)(a1 + 1128), (_QWORD *)(a2 + 1128));
  *(_DWORD *)(a1 + 1160) = *(_DWORD *)(a2 + 1160);
  *(_QWORD *)(a1 + 1168) = *(_QWORD *)(a2 + 1168);
  v4 = *(_QWORD *)(a2 + 1176);
  *(_QWORD *)(a2 + 1176) = 0LL;
  *(_QWORD *)(a1 + 1176) = v4;
  return a1;
}
