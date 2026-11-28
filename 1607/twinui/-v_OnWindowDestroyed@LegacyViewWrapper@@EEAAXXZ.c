/*
 * XREFs of ?v_OnWindowDestroyed@LegacyViewWrapper@@EEAAXXZ @ 0x1800CB420
 * Callers:
 *     ?WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z @ 0x18011CC90 (-WindowDestroyed@ViewWrapperBase@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370 (-NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Inter.c)
 *     ?RemoveWindowFromView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z @ 0x180124AC0 (-RemoveWindowFromView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z.c)
 */

void __fastcall LegacyViewWrapper::v_OnWindowDestroyed(struct IUnknown **this)
{
  struct IUnknown *v2; // rdx
  __int64 v3; // r8
  ViewManagerBridge *v4; // rcx
  __int64 (__fastcall *v5)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax

  if ( *((_DWORD *)this + 104) == 1 )
    ViewWrapperBase::NavigateInternal(this, 0LL);
  v2 = this[20];
  if ( v2 )
  {
    v3 = *((unsigned int *)this + 54);
    v4 = (ViewManagerBridge *)this[17][53].__vftable;
    v5 = *(__int64 (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v4 + 136LL);
    if ( v5 == ViewManagerBridge::RemoveWindowFromView )
      ViewManagerBridge::RemoveWindowFromView(v4, v2, v3);
    else
      v5(v4, v2, v3);
  }
}
