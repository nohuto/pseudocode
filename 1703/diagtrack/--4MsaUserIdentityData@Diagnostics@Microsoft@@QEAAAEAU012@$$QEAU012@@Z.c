/*
 * XREFs of ??4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x18006BB68
 * Callers:
 *     _lambda_9365e20b8c0360873b243ee0894aca0f_::operator() @ 0x18006B8A0 (_lambda_9365e20b8c0360873b243ee0894aca0f_--operator().c)
 * Callees:
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006BC28 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_18006BC28.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MsaUserIdentityData::operator=(__int64 a1, __int64 a2)
{
  std::shared_ptr<std::wstring const>::operator=(a1, a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  return a1;
}
