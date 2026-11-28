/*
 * XREFs of ?Activate@WinRTRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x1804592D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapMoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@YA?AV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@01@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@01@@Z @ 0x18045315C (--$WrapMoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Int.c)
 *     ??$QueueTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458EC0 (--$QueueTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_ @ 0x180458FF4 (_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_--__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::WinRTRecentItem::Activate(PenWorkspace::Discover::WinRTRecentItem *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+28h] [rbp-69h] BYREF
  __int64 v9; // [rsp+30h] [rbp-61h]
  __int64 v10; // [rsp+38h] [rbp-59h]
  char v11; // [rsp+40h] [rbp-51h]
  __int64 v12; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h]
  __int64 v14; // [rsp+58h] [rbp-39h]
  char v15; // [rsp+60h] [rbp-31h]
  _QWORD v16[3]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v17[3]; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v18[3]; // [rsp+98h] [rbp+7h] BYREF
  char v19; // [rsp+B0h] [rbp+1Fh]
  __int64 v20; // [rsp+B8h] [rbp+27h]
  __int64 v21; // [rsp+C0h] [rbp+2Fh]
  __int64 v22; // [rsp+C8h] [rbp+37h]
  char v23; // [rsp+D0h] [rbp+3Fh]
  __int64 v24; // [rsp+D8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v24 = -2LL;
  memset(v17, 0, sizeof(v17));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v17,
         (_QWORD *)this + 3);
  v3 = v2;
  if ( v2 >= 0 )
  {
    memset(v16, 0, sizeof(v16));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v16,
           (_QWORD *)this + 6);
    v3 = v4;
    if ( v4 >= 0 )
    {
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (__int64)&v12,
        v17);
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (__int64)&v8,
        v16);
      v18[1] = v13;
      v18[2] = v14;
      v5 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      v18[0] = v5;
      v19 = 0;
      v15 = 1;
      v21 = v9;
      v22 = v10;
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      v20 = v6;
      v23 = 0;
      v11 = 1;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>();
      lambda_ea72782a3b4bb22c48a0f00a3d2462e6_::__lambda_ea72782a3b4bb22c48a0f00a3d2462e6_((__int64)v18);
      v3 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
        (const char *)(unsigned int)v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      (const char *)(unsigned int)v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  return v3;
}
