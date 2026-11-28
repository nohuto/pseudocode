/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x1802BB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x180193F18 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::`vector deleting destructor'(CAppListTileFactory *this, char a2)
{
  shell::TaskScheduler *obj; // rcx

  obj = this->_spScheduler._obj;
  this->_spScheduler._obj = 0LL;
  if ( obj )
    shell::TaskScheduler::`scalar deleting destructor'(obj);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_DUIresmgrTileUIFactory);
    this->_hrInitDUI = -2147024875;
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
