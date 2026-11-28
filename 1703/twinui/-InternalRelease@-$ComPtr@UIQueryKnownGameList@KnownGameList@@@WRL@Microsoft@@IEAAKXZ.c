/*
 * XREFs of ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9384
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18004ACF4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004B0E0 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x180189A18 (--1-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1IsGameManager@@UEAA@XZ @ 0x1801F148C (--1IsGameManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(
        Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
