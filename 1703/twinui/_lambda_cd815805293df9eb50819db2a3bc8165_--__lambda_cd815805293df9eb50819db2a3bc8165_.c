/*
 * XREFs of _lambda_cd815805293df9eb50819db2a3bc8165_::__lambda_cd815805293df9eb50819db2a3bc8165_ @ 0x18018AC24
 * Callers:
 *     __anonymous_namespace_::UpdateTitleBarRegistry_::_1_::dtor$1 @ 0x180141209 (__anonymous_namespace_--UpdateTitleBarRegistry_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **__fastcall lambda_cd815805293df9eb50819db2a3bc8165_::__lambda_cd815805293df9eb50819db2a3bc8165_(
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **a1)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **result; // rax
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v2; // rcx
  __int64 (*Release)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    Release = (__int64 (*)(void))v2->Release;
    if ( (char *)Release == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      return (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      return (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > **)Release();
  }
  return result;
}
