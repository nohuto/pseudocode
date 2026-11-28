/*
 * XREFs of ?InitContext@CCscComTaskContext@@UEAAJXZ @ 0x180186C00
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x180186868 (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCscComTaskContext::InitContext(LPVOID *this)
{
  HRESULT result; // eax

  result = CoCreateInstance(&CLSID_OfflineFilesCache, 0LL, 1u, &GUID_855d6203_7914_48b9_8d40_4c56f5acffc5, this + 1);
  if ( result == -2147023834 )
  {
    *((_DWORD *)this + 5) = 1;
    result = 0;
    *((_DWORD *)this + 4) = 1;
  }
  if ( result < 0 )
    *((_DWORD *)this + 4) = 1;
  return result;
}
