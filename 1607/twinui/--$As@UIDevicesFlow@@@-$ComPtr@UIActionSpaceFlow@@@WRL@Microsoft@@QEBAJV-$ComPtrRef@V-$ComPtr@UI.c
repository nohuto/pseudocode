/*
 * XREFs of ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030210C
 * Callers:
 *     _lambda_8d7ab5d615ae13dafb5247187f476c10_::operator() @ 0x180302C90 (_lambda_8d7ab5d615ae13dafb5247187f476c10_--operator().c)
 *     _lambda_dff3773dca9a725056f64738df47c6ba_::operator() @ 0x180302F4C (_lambda_dff3773dca9a725056f64738df47c6ba_--operator().c)
 *     _lambda_fd9a777dd33e71b29480b7fb20267ff9_::operator() @ 0x18038AC6C (_lambda_fd9a777dd33e71b29480b7fb20267ff9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
           a2);
}
