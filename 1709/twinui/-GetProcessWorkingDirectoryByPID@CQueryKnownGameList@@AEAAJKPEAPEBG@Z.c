/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801D7BB4
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043DB0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801D3630 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszWorkingDirectory)
{
  DWORD v4; // ebp
  __int64 result; // rax
  KnownGameList::IQueryHelper *ptr; // rcx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  HRESULT ProcessWorkingDirectoryByPID; // edi
  wchar_t *v12; // rsi
  unsigned __int64 v13; // rax
  wchar_t *v14; // rdi
  unsigned int v15; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int bufSize; // [rsp+70h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszWorkingDirectory; // [rsp+78h] [rbp+20h]

  v4 = pid;
  if ( !ppwszWorkingDirectory )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x397u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 260;
    v10 = 0LL;
    v12 = (wchar_t *)operator new[](0x208uLL, &std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v10 = v12;
      wszWorkingDirectory._Myptr = v12;
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v12, &bufSize);
      if ( ProcessWorkingDirectoryByPID == -2147024774 )
      {
        v13 = 2LL * bufSize;
        if ( !is_mul_ok(bufSize, 2uLL) )
          v13 = -1LL;
        v14 = (wchar_t *)operator new[](v13, &std::nothrow);
        if ( v14 != v12 )
        {
          operator delete[](v12);
          v10 = v14;
          wszWorkingDirectory._Myptr = v14;
        }
        if ( !v10 )
        {
          v15 = 949;
LABEL_25:
          ProcessWorkingDirectoryByPID = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v15,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147024882);
          goto LABEL_26;
        }
        ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v10, &bufSize);
      }
      if ( ProcessWorkingDirectoryByPID < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x3BBu,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          ProcessWorkingDirectoryByPID);
        goto LABEL_26;
      }
      *ppwszWorkingDirectory = v10;
      goto LABEL_23;
    }
    v15 = 941;
    goto LABEL_25;
  }
  result = ((__int64 (__fastcall *)(KnownGameList::IQueryHelper *, __int64, _QWORD, unsigned int *))ptr->GetProcessWorkingDirectoryByPID)(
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
  wszWorkingDirectory._Myptr = v9;
  if ( v9 )
  {
    ProcessWorkingDirectoryByPID = this->_spIQueryHelper.ptr_->GetProcessWorkingDirectoryByPID(
                                     this->_spIQueryHelper.ptr_,
                                     v4,
                                     v9,
                                     &bufSize);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_26;
    *ppwszWorkingDirectory = v10;
LABEL_23:
    operator delete[](0LL);
    return 0LL;
  }
  ProcessWorkingDirectoryByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3A0u,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_26:
  operator delete[](v10);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
