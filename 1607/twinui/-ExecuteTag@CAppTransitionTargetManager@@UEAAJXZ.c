/*
 * XREFs of ?ExecuteTag@CAppTransitionTargetManager@@UEAAJXZ @ 0x18001DAE0
 * Callers:
 *     ??1CAppTransitionTagger@@QEAA@XZ @ 0x18001D62C (--1CAppTransitionTagger@@QEAA@XZ.c)
 * Callees:
 *     ?ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ @ 0x18001F540 (-ExecuteTag@CAppArrangementSingleTransitionTarget@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionTargetManager::ExecuteTag(CAppTransitionTargetManager *this)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rsi
  CAppArrangementSingleTransitionTarget *v4; // rcx
  void (*v5)(void); // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( *((_BYTE *)this + 96) )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
    {
      do
      {
        v4 = *(CAppArrangementSingleTransitionTarget **)(*((_QWORD *)this + 4) + 8 * v1);
        v5 = *(void (**)(void))(*(_QWORD *)v4 + 48LL);
        if ( (char *)v5 == (char *)CAppArrangementSingleTransitionTarget::ExecuteTag )
          CAppArrangementSingleTransitionTarget::ExecuteTag(v4);
        else
          v5();
        ++v1;
      }
      while ( v1 < v3 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL,
      v7);
    return 2147500037LL;
  }
}
