/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F4EB4
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801F5074 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessArgsByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszProcessArgs)
{
  unsigned int v4; // edi
  __int64 result; // rax
  KnownGameList::IQueryHelper *ptr; // rcx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  int v11; // edi
  unsigned __int64 v12; // rax
  wchar_t *v13; // rbp
  HRESULT ProcessArgsByPID; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int bufSize; // [rsp+70h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszArgs; // [rsp+78h] [rbp+20h]

  v4 = pid;
  if ( !ppwszProcessArgs )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x334u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 4096;
    v10 = 0LL;
    v12 = 0x2000LL;
    if ( !is_mul_ok(0x1000uLL, 2uLL) )
      v12 = -1LL;
    v13 = (wchar_t *)operator new[](v12, &std::nothrow);
    if ( !v13 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x349u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
      goto LABEL_19;
    }
    operator delete[](0LL);
    v10 = v13;
    wszArgs._Myptr = v13;
    ProcessArgsByPID = Common::GetProcessArgsByPID(v4, v13, &bufSize);
    v11 = ProcessArgsByPID;
    if ( ProcessArgsByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x34Cu,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        ProcessArgsByPID);
      goto LABEL_19;
    }
    *ppwszProcessArgs = v13;
    goto LABEL_17;
  }
  result = ((__int64 (__fastcall *)(KnownGameList::IQueryHelper *, __int64, _QWORD, unsigned int *))ptr->GetProcessArgsByPID)(
             ptr,
             pid,
             0LL,
             &bufSize);
  if ( (int)result < 0 )
    return result;
  v8 = 2LL * bufSize;
  if ( !is_mul_ok(bufSize, 2uLL) )
    v8 = -1LL;
  v9 = (wchar_t *)operator new[](v8, &std::nothrow);
  v10 = v9;
  wszArgs._Myptr = v9;
  if ( v9 )
  {
    v11 = this->_spIQueryHelper.ptr_->GetProcessArgsByPID(this->_spIQueryHelper.ptr_, v4, v9, &bufSize);
    if ( v11 < 0 )
      goto LABEL_19;
    *ppwszProcessArgs = v10;
LABEL_17:
    operator delete[](0LL);
    return 0LL;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x33Du,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_19:
  operator delete[](v10);
  return (unsigned int)v11;
}
