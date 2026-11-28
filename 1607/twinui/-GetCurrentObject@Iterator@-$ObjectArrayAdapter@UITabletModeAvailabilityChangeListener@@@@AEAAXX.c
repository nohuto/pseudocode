/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x18053AB64
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z @ 0x18053A6C0 (--0Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x18053A788 (_lambda_8ad3f418415a7c27417d9d19a8e692f2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(__int64 *a1)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  __int64 v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(_QWORD *)a1[2];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               *(unsigned int *)a1,
               &GUID_2ec6feac_b62e_4499_a136_ffcba5e05f0b,
               v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
