/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x18047C448
 * Callers:
 *     TileIconLoader::GetBitmapFromExtractIcon @ 0x18047AE88 (TileIconLoader--GetBitmapFromExtractIcon.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        IExtractIconW *pei,
        const wchar_t *pszFile,
        __int64 nIconIndex,
        HICON__ **phiconLarge,
        HICON__ **nIconSize,
        unsigned __int16 pei_0)
{
  IExtractIconW_vtbl *v7; // rax
  unsigned int v8; // ebx
  HICON__ *hiconDummy; // [rsp+40h] [rbp-18h] BYREF

  v7 = pei->__vftable;
  hiconDummy = 0LL;
  v8 = v7->Extract(pei, pszFile, nIconIndex, phiconLarge, &hiconDummy, pei_0 | 0x100000);
  if ( !v8 )
  {
    DestroyIcon(hiconDummy);
    if ( phiconLarge )
    {
      if ( !*phiconLarge )
        return (unsigned int)-2147467259;
    }
  }
  return v8;
}
