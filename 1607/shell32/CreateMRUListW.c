/*
 * XREFs of CreateMRUListW @ 0x180090ED0
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180014D4C (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18013927C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180146DE0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802F0D1C (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 */

__int64 (__fastcall *__fastcall CreateMRUListW(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806BB170;
  if ( qword_1806BB170 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB170, 400LL);
    result = (__int64 (__fastcall *)(__int64))qword_1806BB170;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
