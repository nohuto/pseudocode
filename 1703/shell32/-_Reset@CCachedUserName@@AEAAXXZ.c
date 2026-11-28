/*
 * XREFs of ?_Reset@CCachedUserName@@AEAAXXZ @ 0x18019B0F8
 * Callers:
 *     ??_GCSidResolver@@AEAAPEAXI@Z @ 0x18019A110 (--_GCSidResolver@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCachedUserName::_Reset(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  v3 = this[3];
  this[1] = 0LL;
  *((_DWORD *)this + 4) = 0;
  CoTaskMemFree(v3);
  this[3] = 0LL;
}
