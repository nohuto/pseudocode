/*
 * XREFs of sub_180568390 @ 0x180568390
 * Callers:
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 * Callees:
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_180568390(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_18061EDD8;
    CoTaskMemFree(*((LPVOID *)lpMem + 67));
    sub_180058384(lpMem);
  }
  return v2;
}
