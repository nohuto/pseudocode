/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D75F4
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801D77B0 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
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
  wchar_t *v12; // rsi
  HRESULT ProcessArgsByPID; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int bufSize; // [rsp+70h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszArgs; // [rsp+78h] [rbp+20h]

  v4 = pid;
  if ( !ppwszProcessArgs )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x375u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 4096;
    v10 = 0LL;
    v12 = (wchar_t *)operator new[](0x2000uLL, &std::nothrow);
    if ( !v12 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38Au,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
      goto LABEL_17;
    }
    operator delete[](0LL);
    v10 = v12;
    wszArgs._Myptr = v12;
    ProcessArgsByPID = Common::GetProcessArgsByPID(v4, v12, &bufSize);
    v11 = ProcessArgsByPID;
    if ( ProcessArgsByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x38Du,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        ProcessArgsByPID);
      goto LABEL_17;
    }
    *ppwszProcessArgs = v12;
    goto LABEL_15;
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
      goto LABEL_17;
    *ppwszProcessArgs = v10;
LABEL_15:
    operator delete[](0LL);
    return 0LL;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x37Eu,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_17:
  operator delete[](v10);
  return (unsigned int)v11;
}
