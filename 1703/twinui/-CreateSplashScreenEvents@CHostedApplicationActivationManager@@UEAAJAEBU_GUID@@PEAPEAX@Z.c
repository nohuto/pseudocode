/*
 * XREFs of ?CreateSplashScreenEvents@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A2D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CHostedApplicationActivationManager::CreateSplashScreenEvents(
        CHostedApplicationActivationManager *this,
        const _GUID *riid,
        void **ppv)
{
  LPVOID *p_Data2; // rbx
  __int64 v4; // rcx
  HRESULT result; // eax

  *ppv = 0LL;
  p_Data2 = (LPVOID *)&this->_clsidFrame.Data2;
  v4 = *(_QWORD *)&this->_clsidFrame.Data2;
  if ( v4 )
  {
    *p_Data2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  result = CoCreateInstance(&CLSID_SplashScreenEvents, 0LL, 1u, &GUID_0e8c8da1_11b5_4fad_975a_14f51015e07a, p_Data2);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*p_Data2 + 32LL))(*p_Data2);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(LPVOID, const _GUID *, void **))*p_Data2)(*p_Data2, riid, ppv);
  }
  return result;
}
