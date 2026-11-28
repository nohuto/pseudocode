/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801F5498
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005E2D0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801F1B54 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszWorkingDirectory)
{
  DWORD v4; // r14d
  __int64 result; // rax
  KnownGameList::IQueryHelper *ptr; // rcx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  HRESULT ProcessWorkingDirectoryByPID; // edi
  unsigned __int64 v12; // rax
  wchar_t *v13; // rbp
  unsigned __int64 v14; // rax
  wchar_t *v15; // rdi
  unsigned int v16; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int bufSize; // [rsp+80h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszWorkingDirectory; // [rsp+88h] [rbp+20h]

  v4 = pid;
  if ( !ppwszWorkingDirectory )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x356u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 260;
    v10 = 0LL;
    v12 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v12 = -1LL;
    v13 = (wchar_t *)operator new[](v12, &std::nothrow);
    if ( v13 )
    {
      operator delete[](0LL);
      v10 = v13;
      wszWorkingDirectory._Myptr = v13;
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v13, &bufSize);
      if ( ProcessWorkingDirectoryByPID == -2147024774 )
      {
        v14 = 2LL * bufSize;
        if ( !is_mul_ok(bufSize, 2uLL) )
          v14 = -1LL;
        v15 = (wchar_t *)operator new[](v14, &std::nothrow);
        if ( v15 != v13 )
        {
          operator delete[](v13);
          v10 = v15;
          wszWorkingDirectory._Myptr = v15;
        }
        if ( !v10 )
        {
          v16 = 884;
LABEL_27:
          ProcessWorkingDirectoryByPID = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
            -2147024882);
          goto LABEL_28;
        }
        ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v10, &bufSize);
      }
      if ( ProcessWorkingDirectoryByPID < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x37Au,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          ProcessWorkingDirectoryByPID);
        goto LABEL_28;
      }
      *ppwszWorkingDirectory = v10;
      goto LABEL_25;
    }
    v16 = 876;
    goto LABEL_27;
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
      goto LABEL_28;
    *ppwszWorkingDirectory = v10;
LABEL_25:
    operator delete[](0LL);
    return 0LL;
  }
  ProcessWorkingDirectoryByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x35Fu,
    "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_28:
  operator delete[](v10);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
