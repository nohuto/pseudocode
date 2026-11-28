/*
 * XREFs of ??1?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A14E0
 * Callers:
 *     __lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator()_::_1_::dtor$4 @ 0x1801A20BA (__lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator()_--_1_--dtor$4.c)
 *     __lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator()_::_1_::dtor$4 @ 0x1801A29B0 (__lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator()_--_1_--dtor$4.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$0 @ 0x1801A88D5 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::~ComPtr<CCachedLaunchUriRequest>(
        Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *this)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(this);
}
