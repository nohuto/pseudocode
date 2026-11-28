/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180356520
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ @ 0x180119030 (-Destroy@CRatingsControl@@W7EAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800C335C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CRatingsControl::Destroy(CRatingsControl *this)
{
  *((_DWORD *)this + 26) = 1;
  SafeDestroyWindow((HWND *)this + 14);
  *((_DWORD *)this + 55) = 0;
  return 0LL;
}
