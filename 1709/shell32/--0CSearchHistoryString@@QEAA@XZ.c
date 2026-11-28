/*
 * XREFs of ??0CSearchHistoryString@@QEAA@XZ @ 0x18046DE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSearchHistoryString *__fastcall CSearchHistoryString::CSearchHistoryString(CSearchHistoryString *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  return this;
}
