/*
 * XREFs of CreateMRUListW @ 0x1800F7930
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F7140 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F83E8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x18024181C (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180242FDC (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805EF908;
  if ( qword_1805EF908 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF908, (const CHAR *)0x190);
    result = (__int64 (__fastcall *)(__int64))qword_1805EF908;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
