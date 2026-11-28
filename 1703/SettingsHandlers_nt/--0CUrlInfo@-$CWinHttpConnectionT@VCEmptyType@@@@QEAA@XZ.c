/*
 * XREFs of ??0CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180269A0C
 * Callers:
 *     ??0?$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ @ 0x180269948 (--0-$CWinHttpConnectionT@VCEmptyType@@@@IEAA@XZ.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18026B234 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

_QWORD *__fastcall CWinHttpConnectionT<CEmptyType>::CUrlInfo::CUrlInfo(_QWORD *a1)
{
  memset_0(a1, 0, 0x30uLL);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 1);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 2);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 3);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 4);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(a1 + 5);
  return a1;
}
