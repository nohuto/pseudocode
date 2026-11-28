/*
 * XREFs of ?CreateShareFlow@CSharePlatformHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EBA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePlatformHost::CreateShareFlow(CSharePlatformHost *this, const _GUID *riid, void **ppv)
{
  return CoCreateInstance(&CLSID_ShareFlow, 0LL, 4u, riid, ppv);
}
