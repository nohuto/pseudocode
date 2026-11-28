/*
 * XREFs of ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180014704
 * Callers:
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180014660 (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 * Callees:
 *     wcscmp_0 @ 0x180087B39 (wcscmp_0.c)
 */

__int64 __fastcall WerpValidateHeapSignature(const wchar_t *a1)
{
  if ( a1 )
    return wcscmp_0(a1, L"HEAP_SIGNATURE") != 0 ? 0x80004005 : 0;
  DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid args\n", 152);
  return 2147942487LL;
}
