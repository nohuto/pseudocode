/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UEAAJXZ @ 0x180095AF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  LPVOID *ppv; // rbx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parrayT; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)&this->_eventListeners._rgspCallbacks._parrayT;
  parrayT = this->_eventListeners._rgspCallbacks._parrayT;
  if ( parrayT )
  {
    *ppv = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *))parrayT->ptr_[2].__vftable)(parrayT);
  }
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}
