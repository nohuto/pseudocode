/*
 * XREFs of ?v_Initialize@CAutoDestItemsList@@MEAAJXZ @ 0x18042E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall CAutoDestItemsList::v_Initialize(CAutoDestItemsList *this)
{
  HRESULT result; // eax
  LPVOID *ppv; // rbx

  result = 0;
  ppv = (LPVOID *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 2);
    return CoCreateInstance(&CLSID_EnumerableObjectCollection, 0LL, 1u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, ppv);
  }
  return result;
}
