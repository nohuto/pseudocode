/*
 * XREFs of ?InsertItemUncommitted@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@@Z @ 0x1805C1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C35E8 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C3638 (-_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CItemLayoutResolver::InsertItemUncommitted(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagRECT *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CItemLayoutResolver::_StartBatchingItemBoundsChangeUpdates(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 216LL))(*((_QWORD *)this + 6));
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, const struct _GUID *, const struct tagRECT *, _QWORD))(*(_QWORD *)this + 344LL))(
             this,
             a2,
             a3,
             0LL);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
        v7 = v6;
        if ( v6 >= 0 )
          return 0;
        v8 = 257LL;
      }
      else
      {
        v8 = 256LL;
      }
    }
    else
    {
      v8 = 255LL;
    }
  }
  else
  {
    v8 = 254LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
    (const char *)(unsigned int)v6);
  v9 = CItemLayoutResolver::_StopBatchingItemBoundsChangeUpdatesAndNotify(this);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v9);
  return v7;
}
