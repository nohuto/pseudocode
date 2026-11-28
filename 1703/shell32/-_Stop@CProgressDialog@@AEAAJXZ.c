/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ @ 0x18035F734
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ @ 0x18035C310 (-Stop@CProgressDialog@@UEAAJXZ.c)
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x18035C320 (-StopProgressDialog@CProgressDialog@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 34);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 35);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  *((_QWORD *)this + 13) = 0LL;
  return 0LL;
}
