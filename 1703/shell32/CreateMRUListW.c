/*
 * XREFs of CreateMRUListW @ 0x1800C50DC
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C5028 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800EF41C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F4C10 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180242210 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805EC758;
  if ( qword_1805EC758 == -1 )
  {
    GetProcFromComCtl32(&qword_1805EC758, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_1805EC758;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
