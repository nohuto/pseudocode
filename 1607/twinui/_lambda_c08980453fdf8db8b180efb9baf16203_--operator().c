/*
 * XREFs of _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x180441088
 * Callers:
 *     ??$ResultFromException@V_lambda_c08980453fdf8db8b180efb9baf16203_@@@wil@@YAJ$$QEAV_lambda_c08980453fdf8db8b180efb9baf16203_@@@Z @ 0x18043EF24 (--$ResultFromException@V_lambda_c08980453fdf8db8b180efb9baf16203_@@@wil@@YAJ$$QEAV_lambda_c08980.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18044CB64 (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c08980453fdf8db8b180efb9baf16203_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // esi
  __int64 v3; // rbx
  int *v4; // rcx
  __int64 *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v6, *a1 + 54);
  v2 = HIDWORD((*a1)[29].Ptr) + 1;
  v3 = (__int64)&(*a1)[62];
  if ( (*a1)[63].Ptr == (*a1)[64].Ptr )
    std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reserve(&(*a1)[62]);
  v4 = *(int **)(v3 + 8);
  if ( v4 )
  {
    *v4 = v2;
    v5 = (__int64 *)(v4 + 2);
    *v5 = (__int64)a1[1];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5);
  }
  *(_QWORD *)(v3 + 8) += 16LL;
  HIDWORD((*a1)[29].Ptr) = v2;
  LODWORD(a1[2]->Ptr) = HIDWORD((*a1)[29].Ptr);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
}
