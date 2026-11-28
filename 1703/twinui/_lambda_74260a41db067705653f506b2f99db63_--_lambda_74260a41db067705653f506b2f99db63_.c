/*
 * XREFs of _lambda_74260a41db067705653f506b2f99db63_::_lambda_74260a41db067705653f506b2f99db63_ @ 0x1801C1910
 * Callers:
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801CACB4 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_74260a41db067705653f506b2f99db63_::_lambda_74260a41db067705653f506b2f99db63_(
        Windows::Internal::AsyncWindowOperation *<awo>,
        const Windows::Internal::AsyncWindowOperation *<uiContext>,
        const Microsoft::WRL::ComPtr<CCachedLaunchUriRequest> *<cachedRequest>,
        __int64 *a4)
{
  __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rtt

  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(<awo>, <uiContext>);
  LODWORD(<awo>[1]._hwndOwner) = <cachedRequest>->ptr_;
  v7 = *a4;
  *(_QWORD *)&<awo>[1]._options = *a4;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 64);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 64), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v8 + 16));
  }
}
