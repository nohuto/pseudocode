/*
 * XREFs of ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802A6450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherOptions::get_NeighboringFilesQuery(
        CLauncherOptions *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  struct Windows::Storage::Search::IStorageFileQueryResult **v2; // rbx

  v2 = (struct Windows::Storage::Search::IStorageFileQueryResult **)((char *)this + 152);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 19);
  *a2 = *v2;
  return 0LL;
}
