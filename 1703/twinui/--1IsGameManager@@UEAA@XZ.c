/*
 * XREFs of ??1IsGameManager@@UEAA@XZ @ 0x1801F148C
 * Callers:
 *     ??_EIsGameManager@@UEAAPEAXI@Z @ 0x1801F1590 (--_EIsGameManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9384 (-InternalRelease@-$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PiiFilterDelete @ 0x1804DDAC0 (PiiFilterDelete.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall IsGameManager::~IsGameManager(IsGameManager *this)
{
  volatile __int64 *p_waitHandle; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  ExecutionModel::IGameConfigStore *Myptr; // rcx

  this->__vftable = (IsGameManager_vtbl *)IsGameManager::`vftable';
  this->_fInDestructor = 1;
  p_waitHandle = (volatile __int64 *)&g_rgKGLUpdateLocations[0].waitHandle;
  v3 = 3LL;
  do
  {
    v4 = (void *)_InterlockedExchange64(p_waitHandle, -1LL);
    if ( v4 != (void *)-1LL )
      UnregisterWaitEx(v4, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v5 = (void *)_InterlockedExchange64(p_waitHandle, -1LL);
    if ( v5 != (void *)-1LL )
      UnregisterWaitEx(v5, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    v6 = (void *)_InterlockedExchange64(p_waitHandle - 1, -1LL);
    if ( v6 != (void *)-1LL )
      FindCloseChangeNotification(v6);
    p_waitHandle += 9;
    --v3;
  }
  while ( v3 );
  IsGameManager::_pStaticThis = 0LL;
  PiiFilterDelete(this->_piiFilter.PiiFilterHandle);
  this->_piiFilter.PiiFilterHandle = 0LL;
  Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(&this->_spKnownGameList);
  Myptr = this->_spGameConfigStore._Myptr;
  if ( Myptr )
    FreeGameConfigStoreClient(Myptr);
  this->refcount_ = -1073741823;
}
