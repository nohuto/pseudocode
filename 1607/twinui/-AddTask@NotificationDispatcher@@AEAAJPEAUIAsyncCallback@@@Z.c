/*
 * XREFs of ?AddTask@NotificationDispatcher@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1800870A0
 * Callers:
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotificationDispatcher::AddTask(NotificationDispatcher *this, struct IAsyncCallback *a2)
{
  int v4; // esi
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  char *v11; // r15
  unsigned __int64 v12; // r12
  struct IAsyncCallback **v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IAsyncCallback *v16; // [rsp+70h] [rbp+8h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 72, &SRWLock);
  if ( !*((_QWORD *)this + 4) )
  {
    v4 = -2147467260;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)0x80004004LL,
      -2);
    goto LABEL_29;
  }
  v16 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0;
  v5 = *((_QWORD *)this + 6);
  v6 = *((_QWORD *)this + 8);
  if ( v5 != v6 )
    goto LABEL_22;
  v7 = v5 + 1;
  v4 = -2147024774;
  if ( v7 <= 0xFFFFFFFE )
  {
    v4 = 0;
    if ( v7 > v6 )
    {
      v8 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
      {
        v4 = -2147024362;
        goto LABEL_25;
      }
      if ( v6 > 0x1000 )
        v8 = v6 + 4096;
      if ( v7 <= v8 )
        v9 = v8;
      else
        v9 = v7;
      if ( v9 > 0xFFFFFFFE )
      {
        v8 = 4294967294LL;
      }
      else if ( v7 > v8 )
      {
        v8 = v7;
      }
      v10 = 8 * v8;
      if ( is_mul_ok(v8, 8uLL) )
      {
        v11 = (char *)CoTaskMemRealloc(*((LPVOID *)this + 5), 8 * v8);
        if ( !v11 )
        {
          v4 = -2147024882;
          goto LABEL_25;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
          if ( v12 > v10 )
            memset_0(&v11[v10], 0, v12 - v10);
        }
        v4 = 0;
        *((_QWORD *)this + 8) = v8;
        *((_QWORD *)this + 5) = v11;
      }
      else
      {
        v4 = -2147024362;
      }
    }
  }
  if ( v4 >= 0 )
  {
LABEL_22:
    v13 = (struct IAsyncCallback **)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6))++);
    if ( v13 )
    {
      *v13 = 0LL;
      if ( v13 != &v16 )
      {
        *v13 = a2;
        a2 = 0LL;
        v16 = 0LL;
      }
    }
  }
LABEL_25:
  if ( a2 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(struct IAsyncCallback *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)v4,
      -2);
  }
  else
  {
    PostMessageW(*((HWND *)this + 4), 0x401u, 0LL, 0LL);
    v4 = 0;
  }
LABEL_29:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    SRWLock = 0LL;
  }
  return (unsigned int)v4;
}
