/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x18002FC8C
 * Callers:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002959C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
        RTL_SRWLOCK **a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v2; // rbp
  RTL_SRWLOCK *v4; // r14
  DWORD LastError; // ebx

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    LastError = GetLastError();
    ReleaseSRWLockShared(v2);
    SetLastError(LastError);
  }
  *a1 = v4;
  *a2 = 0LL;
}
