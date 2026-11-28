/*
 * XREFs of ??4MsaUserIdentityData@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800076C8
 * Callers:
 *     _lambda_7181411d076547a7228259863e5a7180_::operator() @ 0x180113C70 (_lambda_7181411d076547a7228259863e5a7180_--operator().c)
 * Callees:
 *     ??4?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180007324 (--4-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@_ea_180007324.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MsaUserIdentityData::operator=(__int64 a1, __int64 a2)
{
  std::shared_ptr<std::wstring const>::operator=((_QWORD *)a1, (__int64 *)a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  return a1;
}
