/*
 * XREFs of ??_GCMouseGestureProvider@@UEAAPEAXI@Z @ 0x1803FA9F4
 * Callers:
 *     ??_ECMouseGestureProvider@@W7EAAPEAXI@Z @ 0x1801E47D0 (--_ECMouseGestureProvider@@W7EAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

CMouseGestureProvider *__fastcall CMouseGestureProvider::`scalar deleting destructor'(
        CMouseGestureProvider *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
  *((_QWORD *)this + 1) = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
