/*
 * XREFs of ?Initialize@UserPinnedTileManager@@UEAAJPEAUIVisualElementEnumerator@@PEAUITileManager@@@Z @ 0x18056A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x18003A7AC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall UserPinnedTileManager::Initialize(
        UserPinnedTileManager *this,
        struct IVisualElementEnumerator *a2,
        struct ITileManager *a3)
{
  struct ITileManager *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IVisualElementEnumerator **)this + 2) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef((__int64 *)&v7);
    v7 = (struct ITileManager *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v7);
  }
  if ( *((struct ITileManager **)this + 3) != a3 )
  {
    v7 = a3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
    v7 = (struct ITileManager *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a3;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v7);
  }
  return 0LL;
}
