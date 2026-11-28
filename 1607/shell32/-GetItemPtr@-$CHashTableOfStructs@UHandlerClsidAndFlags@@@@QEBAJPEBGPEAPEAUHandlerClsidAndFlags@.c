/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x18018E238
 * Callers:
 *     LookupFileClassHandler @ 0x180108EF0 (LookupFileClassHandler.c)
 *     SetFileClassHandler @ 0x18018E110 (SetFileClassHandler.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(
        CByteHashTable *a1,
        unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, a3, v5, 0LL, 0);
}
