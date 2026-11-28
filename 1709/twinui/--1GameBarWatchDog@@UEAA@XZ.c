/*
 * XREFs of ??1GameBarWatchDog@@UEAA@XZ @ 0x1801D6300
 * Callers:
 *     ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x1801D6350 (--_GGameBarWatchDog@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall GameBarWatchDog::~GameBarWatchDog(GameBarWatchDog *this)
{
  void *hGameBarWatchDog; // rcx
  char *obj; // rcx

  this->__vftable = (GameBarWatchDog_vtbl *)GameBarWatchDog::`vftable';
  hGameBarWatchDog = this->_hGameBarWatchDog;
  if ( hGameBarWatchDog )
    UnregisterWaitEx(hGameBarWatchDog, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  obj = (char *)this->_hGameBarProcess._obj;
  this->_hGameBarProcess._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  DeleteCriticalSection(&this->_lock.cs_);
}
