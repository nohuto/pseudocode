/*
 * XREFs of ??4CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAAEAU01@AEBU01@@Z @ 0x1802CA0DC
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB7E8 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x1802C8AAC (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::operator=(__int64 a1, __int64 a2)
{
  *(_WORD *)a1 = *(_WORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  DH_SSTRING::operator=((__int64 *)(a1 + 8), (__int64 *)(a2 + 8));
  DH_SSTRING::operator=((__int64 *)(a1 + 16), (__int64 *)(a2 + 16));
  DH_SSTRING::operator=((__int64 *)(a1 + 24), (__int64 *)(a2 + 24));
  DH_SSTRING::operator=((__int64 *)(a1 + 32), (__int64 *)(a2 + 32));
  DH_SSTRING::operator=((__int64 *)(a1 + 40), (__int64 *)(a2 + 40));
  return a1;
}
