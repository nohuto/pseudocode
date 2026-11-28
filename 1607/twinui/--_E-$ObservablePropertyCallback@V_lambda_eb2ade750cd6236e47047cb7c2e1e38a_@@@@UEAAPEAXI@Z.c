/*
 * XREFs of ??_E?$ObservablePropertyCallback@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@@UEAAPEAXI@Z @ 0x180025850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 */

_DWORD *__fastcall ObservablePropertyCallback<_lambda_eb2ade750cd6236e47047cb7c2e1e38a_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
