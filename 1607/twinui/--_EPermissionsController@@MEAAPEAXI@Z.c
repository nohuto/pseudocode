/*
 * XREFs of ??_EPermissionsController@@MEAAPEAXI@Z @ 0x1805B5280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1804C7560 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CSafeElementProxy@@MEAA@XZ @ 0x1804C9394 (--1CSafeElementProxy@@MEAA@XZ.c)
 */

PermissionsController *__fastcall PermissionsController::`vector deleting destructor'(
        PermissionsController *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &PermissionsController::`vftable';
  v4 = (void *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    SetEvent(v4);
    CloseHandle(*((HANDLE *)this + 11));
  }
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease((volatile signed __int32 **)this + 6);
  CSafeElementProxy::~CSafeElementProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
