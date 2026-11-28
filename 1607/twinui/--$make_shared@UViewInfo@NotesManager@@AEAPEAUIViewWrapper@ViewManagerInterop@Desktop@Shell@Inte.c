/*
 * XREFs of ??$make_shared@UViewInfo@NotesManager@@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@UViewInfo@NotesManager@@@0@AEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x18043FDA4
 * Callers:
 *     _lambda_46dfb1e3570c74ea1f7023e4a0902675_::operator() @ 0x180440EEC (_lambda_46dfb1e3570c74ea1f7023e4a0902675_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180276C94 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 *     ??0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@AEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180440110 (--0ViewInfo@NotesManager@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<NotesManager::ViewInfo,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper * &,Microsoft::WRL::ComPtr<IApplicationFrameWrapper> &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v6; // rax
  __int64 v7; // rbx

  v6 = operator new(0x48uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj<NotesManager::ViewInfo>::`vftable';
    if ( v6 != (_DWORD *)-16LL )
      NotesManager::ViewInfo::ViewInfo(v6 + 4, *a2, a3);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v7 + 16, v7);
  return a1;
}
