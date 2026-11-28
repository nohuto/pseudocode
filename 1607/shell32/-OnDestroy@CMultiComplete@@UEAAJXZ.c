/*
 * XREFs of ?OnDestroy@CMultiComplete@@UEAAJXZ @ 0x18047F170
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CMultiComplete::OnDestroy(CMultiComplete *this)
{
  CoTaskMemFree(*((LPVOID *)this + 18));
  *((_QWORD *)this + 18) = 0LL;
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  return 0LL;
}
