/*
 * XREFs of ?_Destroy@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x180454534
 * Callers:
 *     ??_GObjectArray@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x1804536E0 (--_GObjectArray@Discover@PenWorkspace@@UEAAPEAXI@Z.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1804545B0 (-_Reallocate@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Destroy(
        __int64 a1,
        CDCompAbstractThumbnail **a2,
        CDCompAbstractThumbnail **a3)
{
  CDCompAbstractThumbnail **v4; // rbx
  unsigned int result; // eax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
      result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4++);
    while ( v4 != a3 );
  }
  return result;
}
