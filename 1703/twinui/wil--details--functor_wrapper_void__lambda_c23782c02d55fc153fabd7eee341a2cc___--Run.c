/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run @ 0x180349E00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180344CA8 (--4-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_c23782c02d55fc153fabd7eee341a2cc___::Run(__int64 a1)
{
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> **v1; // rbx
  _RTL_SRWLOCK *v2; // rdi
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > > > *v4; // r9

  v1 = *(std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> ***)(a1 + 8);
  v2 = (_RTL_SRWLOCK *)&(*v1)[18];
  AcquireSRWLockShared(v2);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
    v1[1],
    (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)((char *)*v1 + 496),
    v3,
    v4);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
