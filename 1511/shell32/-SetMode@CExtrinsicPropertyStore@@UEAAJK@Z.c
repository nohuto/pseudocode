/*
 * XREFs of ?SetMode@CExtrinsicPropertyStore@@UEAAJK@Z @ 0x18017F210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtrinsicPropertyStore::SetMode(CExtrinsicPropertyStore *this, int a2)
{
  *((_DWORD *)this + 30) = a2;
  return 0LL;
}
