/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18005E200
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18005EDC0 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x1800AA2C8 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszProcessName)
{
  unsigned int v4; // r14d
  KnownGameList::IQueryHelper *ptr; // rcx
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rbp
  HRESULT ProcessImageInfoByPID; // edi
  __int64 result; // rax
  unsigned __int64 v12; // rax
  wchar_t *v13; // rax
  unsigned __int64 v14; // rax
  wchar_t *v15; // rdi
  unsigned int v16; // edx
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int bufSize; // [rsp+80h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszProcessName; // [rsp+88h] [rbp+20h]

  v4 = pid;
  if ( !ppwszProcessName )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30Au,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 260;
    v7 = 0LL;
    v8 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v8 = -1LL;
    v9 = (wchar_t *)operator new[](v8, &std::nothrow);
    if ( v9 )
    {
      operator delete[](0LL);
      v7 = v9;
      wszProcessName._Myptr = v9;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v9, &bufSize, 0LL, 0LL);
      if ( ProcessImageInfoByPID != -2147024774 )
      {
LABEL_7:
        if ( ProcessImageInfoByPID >= 0 )
        {
          *ppwszProcessName = v7;
LABEL_9:
          operator delete[](0LL);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x32Au,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          ProcessImageInfoByPID);
        goto LABEL_30;
      }
      v14 = 2LL * bufSize;
      if ( !is_mul_ok(bufSize, 2uLL) )
        v14 = -1LL;
      v15 = (wchar_t *)operator new[](v14, &std::nothrow);
      if ( v15 != v9 )
      {
        operator delete[](v9);
        v7 = v15;
        wszProcessName._Myptr = v15;
      }
      if ( v7 )
      {
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v7, &bufSize, 0LL, 0LL);
        goto LABEL_7;
      }
      v16 = 806;
    }
    else
    {
      v16 = 800;
    }
    ProcessImageInfoByPID = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
    goto LABEL_30;
  }
  result = ((__int64 (__fastcall *)(KnownGameList::IQueryHelper *, __int64, _QWORD, unsigned int *))ptr->GetProcessNameByPID)(
             ptr,
             pid,
             0LL,
             &bufSize);
  if ( (int)result >= 0 )
  {
    v12 = 2LL * bufSize;
    if ( !is_mul_ok(bufSize, 2uLL) )
      v12 = -1LL;
    v13 = (wchar_t *)operator new[](v12, &std::nothrow);
    v7 = v13;
    wszProcessName._Myptr = v13;
    if ( v13 )
    {
      ProcessImageInfoByPID = this->_spIQueryHelper.ptr_->GetProcessNameByPID(
                                this->_spIQueryHelper.ptr_,
                                v4,
                                v13,
                                &bufSize);
      if ( ProcessImageInfoByPID >= 0 )
      {
        *ppwszProcessName = v7;
        goto LABEL_9;
      }
    }
    else
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x313u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
    }
LABEL_30:
    operator delete[](v7);
    return (unsigned int)ProcessImageInfoByPID;
  }
  return result;
}
