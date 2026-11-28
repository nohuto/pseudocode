/*
 * XREFs of ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1802B93B8
 * Callers:
 *     CAlphaCategorizer_Create @ 0x1802BC25C (CAlphaCategorizer_Create.c)
 *     CDetailCategorizer_Create @ 0x1802BC51C (CDetailCategorizer_Create.c)
 *     CMultiValueCategorizer_Create @ 0x1802BC6E0 (CMultiValueCategorizer_Create.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800C884C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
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
