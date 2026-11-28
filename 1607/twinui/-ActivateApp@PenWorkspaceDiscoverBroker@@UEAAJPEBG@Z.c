/*
 * XREFs of ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x180453850
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapMoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@YA?AV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@01@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@01@@Z @ 0x18045315C (--$WrapMoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Int.c)
 *     ??$WrapWithTask@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5fcf5b21a0fdf18632378617e1676823_@@@Z @ 0x180453190 (--$WrapWithTask@V_lambda_5fcf5b21a0fdf18632378617e1676823_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x180590754 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspaceDiscoverBroker::ActivateApp(
        PenWorkspaceDiscoverBroker *this,
        const unsigned __int16 *a2)
{
  int IsShellExperience; // eax
  __int64 v4; // r9
  HRESULT v5; // ebx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rbx
  DWORD CurrentThreadId; // eax
  _QWORD v11[3]; // [rsp+40h] [rbp-1h] BYREF
  __int64 v12; // [rsp+58h] [rbp+17h] BYREF
  __int64 v13; // [rsp+60h] [rbp+1Fh]
  __int64 v14; // [rsp+68h] [rbp+27h]
  char v15; // [rsp+70h] [rbp+2Fh]
  __int64 v16[3]; // [rsp+78h] [rbp+37h] BYREF
  char v17; // [rsp+90h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  char *v19; // [rsp+B8h] [rbp+77h] BYREF

  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this);
  v5 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    memset(v11, 0, sizeof(v11));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v4);
    v5 = v6;
    if ( v6 >= 0 )
    {
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (__int64)&v12,
        v11);
      v16[1] = v13;
      v16[2] = v14;
      v7 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      v16[0] = v7;
      v17 = 0;
      v15 = 1;
      v8 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5fcf5b21a0fdf18632378617e1676823_>(
              (__int64 *)&v19,
              v16);
      CurrentThreadId = GetCurrentThreadId();
      v5 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      if ( v5 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6D,
          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
          (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        (const char *)(unsigned int)v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)(unsigned int)IsShellExperience);
  }
  return (unsigned int)v5;
}
