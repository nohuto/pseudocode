/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_2b54c32d369f77161af62eef30da25f4_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18027E990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_2b54c32d369f77161af62eef30da25f4_>::DoInvoke(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v1 + 88), &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v3) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 296LL))(v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
