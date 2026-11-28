/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801A17B4
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$4 @ 0x1801A41F0 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$4.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$7 @ 0x1801A4214 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$7.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$9 @ 0x1801A422C (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$9.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$2_0 @ 0x1801A43C6 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1801A5279 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x1801A57F0 (_wil--GetChildIdList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *this)
{
  _ITEMID_CHILD *pRaw; // rbx
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // rdi
  _ITEMID_CHILD *Myptr; // rcx

  if ( this->replace )
  {
    pRaw = this->pRaw;
    wrapper = this->wrapper;
    Myptr = this->wrapper->_Myptr;
    if ( pRaw != Myptr )
    {
      if ( Myptr )
        CoTaskMemFree((LPVOID)Myptr);
      wrapper->_Myptr = pRaw;
    }
  }
}
