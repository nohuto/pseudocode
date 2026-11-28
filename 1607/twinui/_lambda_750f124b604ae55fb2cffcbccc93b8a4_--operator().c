/*
 * XREFs of _lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator() @ 0x18041E518
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18041E950 (-Run@-$CTaskWrapper@V_lambda_750f124b604ae55fb2cffcbccc93b8a4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180136664 (-InternalRelease@-$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator()(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), &v5);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v5; ++i )
    {
      v6 = 0LL;
      v4 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v6);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
          v6,
          *(_QWORD *)a1,
          *(unsigned int *)(a1 + 16));
      result = Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v6);
    }
  }
  return result;
}
