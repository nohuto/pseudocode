/*
 * XREFs of ?ViewVisibilityChanged@ViewEventDispatcher@@QEAAXW4EventPhase@@IW4Visibility@@@Z @ 0x180121BEC
 * Callers:
 *     ?OnRequestEndPresentView@ViewManagerBridge@@UEAAJI_NW4Direction@Navigation@@W4AnimationType@3@W4AnimationFlags@3@@Z @ 0x180123FC0 (-OnRequestEndPresentView@ViewManagerBridge@@UEAAJI_NW4Direction@Navigation@@W4AnimationType@3@W4.c)
 *     ?OnRequestBeginPresentView@ViewManagerBridge@@UEAAJI_N@Z @ 0x180124270 (-OnRequestBeginPresentView@ViewManagerBridge@@UEAAJI_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z @ 0x18011CB50 (-VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall ViewEventDispatcher::ViewVisibilityChanged(RTL_SRWLOCK *a1, unsigned int a2, int a3, unsigned int a4)
{
  RTL_SRWLOCK *v8; // rsi
  RTL_SRWLOCK *v9; // rbx
  RTL_SRWLOCK *v10; // r15
  __int64 v11; // rcx
  int v12; // edi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, RTL_SRWLOCK **); // rcx
  int v14; // eax
  void (__fastcall *v15)(RTL_SRWLOCK *, unsigned int, unsigned int); // rax
  RTL_SRWLOCK *v16; // rcx
  RTL_SRWLOCK *v17[6]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v17[3] = (RTL_SRWLOCK *)-2LL;
  v8 = 0LL;
  v17[0] = 0LL;
  v9 = a1 + 25;
  v17[4] = a1 + 25;
  AcquireSRWLockShared(a1 + 25);
  v17[2] = 0LL;
  v10 = 0LL;
  while ( 1 )
  {
    v17[1] = v8;
    if ( v8 >= a1[35].Ptr )
      break;
    v11 = *((_QWORD *)a1[34].Ptr + (_QWORD)v8);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11) == a3 )
    {
      v10 = v8;
      v12 = 0;
      goto LABEL_6;
    }
    v8 = (RTL_SRWLOCK *)((char *)v8 + 1);
  }
  v12 = -2147319765;
LABEL_6:
  if ( v12 >= 0 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **))*((_QWORD *)a1[34].Ptr + (_QWORD)v10);
    v14 = (**v13)(v13, &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f, v17);
    v12 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x725,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v14);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D7,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
    if ( v9 )
      ReleaseSRWLockShared(v9);
    v15 = (void (__fastcall *)(RTL_SRWLOCK *, unsigned int, unsigned int))*((_QWORD *)v17[0]->Ptr + 31);
    if ( v15 == ViewWrapperBase::VisibilityChanged )
      ViewWrapperBase::VisibilityChanged(v17[0], a2, a4);
    else
      v15(v17[0], a2, a4);
    v16 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v16->Ptr + 2))(v16);
    }
  }
}
