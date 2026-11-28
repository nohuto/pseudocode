/*
 * XREFs of ??0CAppEntrySearch@@QEAA@PEBG@Z @ 0x18059FDC0
 * Callers:
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 *     sub_1805A03BC @ 0x1805A03BC (sub_1805A03BC.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CAppEntrySearch *__fastcall CAppEntrySearch::CAppEntrySearch(CAppEntrySearch *this, const unsigned __int16 *a2)
{
  CAppEntrySearch *result; // rax

  *((_DWORD *)this + 20) = -1;
  *((_BYTE *)this + 84) = 0;
  memset_0((char *)this + 88, 0, 0x24uLL);
  memset_0((char *)this + 8, 0, 0x48uLL);
  *((_DWORD *)this + 17) = -1;
  *(_QWORD *)this = &CAppEntrySearch::`vftable';
  result = this;
  *((_QWORD *)this + 16) = a2;
  return result;
}
