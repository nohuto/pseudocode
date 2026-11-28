/*
 * XREFs of ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802A6720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLauncherOptions::put_NeighboringFilesQuery(
        CLauncherOptions *this,
        struct Windows::Storage::Search::IStorageFileQueryResult *a2)
{
  __int64 v4; // rbx
  struct Windows::Storage::Search::IStorageFileQueryResult *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct Windows::Storage::Search::IStorageFileQueryResult **)this + 19) != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    v4 = *((_QWORD *)this + 19);
    *((_QWORD *)this + 19) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
