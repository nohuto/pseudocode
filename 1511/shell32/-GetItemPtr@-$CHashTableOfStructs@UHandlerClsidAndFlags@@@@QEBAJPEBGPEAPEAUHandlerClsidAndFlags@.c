/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000D228 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     LookupFileClassHandler @ 0x18006D198 (LookupFileClassHandler.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     SetFileClassHandler @ 0x18042E1E0 (SetFileClassHandler.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BFF80 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

int __fastcall CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * v3 + 2, a3, v5, 0LL, 0);
}
