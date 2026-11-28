/*
 * XREFs of _lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator() @ 0x180440EEC
 * Callers:
 *     ??$ResultFromException@V_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@wil@@YAJ$$QEAV_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@Z @ 0x18043ED2C (--$ResultFromException@V_lambda_46dfb1e3570c74ea1f7023e4a0902675_@@@wil@@YAJ$$QEAV_lambda_46dfb1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??$_Rotate@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PEA_J0@Z @ 0x18043F6A0 (--$_Rotate@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@_JV12@@std@@YAXPEAV-$shared_ptr@UViewI.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x18043FC38 (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 *     ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18043FDA4 (--$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator()(__int64 a1)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // rbx
  __int64 *v5; // rax
  RTL_SRWLOCK *v6; // rdi
  __int64 v7; // rbx
  char *Ptr; // r8
  __int64 v9; // rdx
  char *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-18h]
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+8h] BYREF

  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v14, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 304LL));
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 24) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 320LL);
    v5 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
           &v12,
           v3,
           v2);
    v6 = *(RTL_SRWLOCK **)a1;
    v7 = v4 - (unsigned __int64)v6[40].Ptr;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      (__int64)&v6[40],
      v5);
    Ptr = (char *)v6[41].Ptr;
    v9 = (__int64)(Ptr - 16);
    v10 = (char *)v6[40].Ptr + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( v10 != Ptr - 16 && (char *)v9 != Ptr )
      std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,__int64,std::shared_ptr<NotesManager::ViewInfo>>(
        v10,
        v9,
        Ptr);
  }
  else
  {
    v11 = std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
            &v12,
            v3,
            v2);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
      *(_QWORD *)a1 + 320LL,
      v11);
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
}
