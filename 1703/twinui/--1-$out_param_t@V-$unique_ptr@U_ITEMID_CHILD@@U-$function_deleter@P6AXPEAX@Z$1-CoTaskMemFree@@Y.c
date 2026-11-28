/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801C3DE8
 * Callers:
 *     _CopyAllHiddenData_::_1_::dtor$4 @ 0x1801C6A58 (_CopyAllHiddenData_--_1_--dtor$4.c)
 *     _CopyAllHiddenData_::_1_::dtor$7 @ 0x1801C6A7C (_CopyAllHiddenData_--_1_--dtor$7.c)
 *     _CopyAllHiddenData_::_1_::dtor$9 @ 0x1801C6A94 (_CopyAllHiddenData_--_1_--dtor$9.c)
 *     _CopyAllHiddenData_::_1_::dtor$2_0 @ 0x1801C6C23 (_CopyAllHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1801C7AD6 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x1801C7FF8 (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     _PenWorkspace::Discover::DesktopIconLoader::GetIcon_::_1_::dtor$4 @ 0x180373F4C (_PenWorkspace--Discover--DesktopIconLoader--GetIcon_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *this)
{
  _ITEMIDLIST *pRaw; // rbx
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rdi
  _ITEMIDLIST *Myptr; // rcx

  if ( this->replace )
  {
    pRaw = this->pRaw;
    wrapper = this->wrapper;
    Myptr = this->wrapper->_Myptr;
    if ( pRaw != Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      wrapper->_Myptr = pRaw;
    }
  }
}
