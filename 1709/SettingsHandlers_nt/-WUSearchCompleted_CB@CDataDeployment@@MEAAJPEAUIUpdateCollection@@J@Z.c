/*
 * XREFs of ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x1801FD1F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1801FCFD4 (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ?TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1801FCFF8 (-TryMatchAndAddUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDataDeployment::WUSearchCompleted_CB(RTL_SRWLOCK *this, struct IUpdateCollection *a2, int a3)
{
  RTL_SRWLOCK *v5; // rsi
  int v6; // r12d
  RTL_SRWLOCK *v7; // rdi
  int v8; // eax
  int v9; // eax
  int i; // ebx
  void (__fastcall *Ptr)(PVOID); // rax
  struct IUpdate *v13; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  long *v16; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+80h] [rbp+18h] BYREF
  int v19; // [rsp+88h] [rbp+20h]

  v15 = -2LL;
  v5 = this;
  v6 = 0;
  v19 = 0;
  v7 = this + 2;
  v14 = this + 2;
  AcquireSRWLockShared(this + 2);
  if ( a3 >= 0 )
  {
    if ( a2 )
    {
      a3 = 0;
      try
      {
        v8 = ((__int64 (__fastcall *)(struct IUpdateCollection *, int *))a2->lpVtbl->get_Count)(a2, &v18);
        THROW_HR_IF_FAILED(v8);
        for ( i = 0; i < v18; ++i )
        {
          v13 = 0LL;
          v6 |= 1u;
          v19 = v6;
          v9 = ((__int64 (__fastcall *)(struct IUpdateCollection *, _QWORD, struct IUpdate **))a2->lpVtbl->get_Item)(
                 a2,
                 (unsigned int)i,
                 &v13);
          THROW_HR_IF_FAILED(v9);
          CDataDeployment::TryMatchAndAddUpdate((__int64 **)v5, v13);
          if ( v13 )
            ((void (__fastcall *)(struct IUpdate *))v13->lpVtbl->Release)(v13);
        }
      }
      catch ( long *v16 )
      {
        v18 = *(_DWORD *)v16;
        a3 = v18;
        v7 = v14;
        v5 = this;
      }
      catch ( std::bad_alloc )
      {
        v18 = -2147024882;
        a3 = -2147024882;
        v7 = v14;
        v5 = this;
      }
    }
    else
    {
      a3 = -2147467259;
    }
  }
  AcquireSRWLockExclusive(v5 + 6);
  LODWORD(v5[5].Ptr) = (a3 < 0) + 2;
  ReleaseSRWLockExclusive(v5 + 6);
  Ptr = (void (__fastcall *)(PVOID))v5[1].Ptr;
  if ( Ptr )
    Ptr(v5[9].Ptr);
  ReleaseSRWLockShared(v7);
  return (unsigned int)a3;
}
