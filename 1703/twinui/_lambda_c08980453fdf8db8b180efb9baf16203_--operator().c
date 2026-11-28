/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x180345568
 * Callers:
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180341D1C (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1803637FC (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v2; // rdi
  unsigned __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rbx
  int *v6; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v7; // rcx

  v2 = *a1 + 54;
  AcquireSRWLockExclusive(v2);
  v4 = HIDWORD((*a1)[29].Ptr) + 1;
  v5 = (__int64)&(*a1)[62];
  if ( (*a1)[63].Value == (*a1)[64].Value )
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(
      (std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *)&(*a1)[62],
      v3);
  v6 = *(int **)(v5 + 8);
  if ( v6 )
  {
    *v6 = v4;
    v7 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(v6 + 2);
    v7->ptr_ = (IAppLayoutItem *)a1[1];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
  }
  *(_QWORD *)(v5 + 8) += 16LL;
  HIDWORD((*a1)[29].Ptr) = v4;
  *(_DWORD *)&a1[2]->0 = HIDWORD((*a1)[29].Ptr);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
