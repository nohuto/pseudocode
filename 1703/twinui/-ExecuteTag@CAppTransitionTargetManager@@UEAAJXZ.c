/*
 * XREFs of ?ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ @ 0x1801B3DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetManager::ExecuteTag(CAppTransitionTargetManager *this)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 celem; // rsi
  ITaggableTarget *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( this->_fInitializedForTagging )
  {
    celem = this->_rgTargets._celem;
    if ( celem )
    {
      do
      {
        ptr = this->_rgTargets._parray[v1].ptr_;
        ptr->ExecuteTag(ptr);
        ++v1;
      }
      while ( v1 < celem );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Fu,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
