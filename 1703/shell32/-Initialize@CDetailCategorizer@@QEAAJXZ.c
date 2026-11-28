/*
 * XREFs of ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x180208350
 * Callers:
 *     CAlphaCategorizer_Create @ 0x18020B0D8 (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x18020B434 (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x18020B5DC (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180043630 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

int __fastcall CDetailCategorizer::Initialize(HDPA *this)
{
  int result; // eax

  result = CByteHashTable::Create((CByteHashTable *)(this + 20), 0x43u, 8, 2u, 8u, 0LL);
  if ( result >= 0 )
    return !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 19, 64)
         ? 0x8007000E
         : 0;
  return result;
}
