/*
 * XREFs of ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z @ 0x18036CD30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapMoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@YA?AV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@01@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@01@@Z @ 0x18036C51C (--$WrapMoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Int.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___ @ 0x18036C548 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x1804C7E14 (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenWorkspaceDiscoverBroker::ActivateApp(PenWorkspaceDiscoverBroker *this, const wchar_t *aumid)
{
  HRESULT IsShellExperience; // eax
  HRESULT v4; // ebx
  HRESULT v5; // eax
  wchar_t *cchStringData; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > aumidStr; // [rsp+38h] [rbp-9h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > movedAumid; // [rsp+50h] [rbp+Fh] BYREF
  char v12; // [rsp+70h] [rbp+2Fh]
  PenWorkspaceDiscoverBroker::ActivateApp::__l18::<lambda_8ee26abcaf6798d2ca1e4d7c08afc479> lambda; // [rsp+78h] [rbp+37h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+B8h] [rbp+77h] BYREF

  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience();
  v4 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    aumidStr._cchStringData = 0LL;
    aumidStr._cchStringDataCapacity = 0LL;
    movedAumid._pszStringData = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumidStr._cchStringData,
           aumid,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v5;
    if ( v5 >= 0 )
    {
      Windows::Internal::WrapMoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&movedAumid._cchStringData,
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumidStr._cchStringData);
      lambda.movedAumid._cchStringData = movedAumid._cchStringDataCapacity;
      lambda.movedAumid._cchStringDataCapacity = *(_QWORD *)&movedAumid._fCopied;
      cchStringData = (wchar_t *)movedAumid._cchStringData;
      memset(&movedAumid._cchStringData, 0, 24);
      lambda.movedAumid._pszStringData = cchStringData;
      lambda.movedAumid._fCopied = 0;
      v12 = 1;
      pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_8ee26abcaf6798d2ca1e4d7c08afc479___(&result, &lambda)->ptr_;
      CurrentThreadId = GetCurrentThreadId();
      v4 = Windows::Internal::ComTaskPool::RunTask(MTA, None, CurrentThreadId, 0, pTask, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lambda.movedAumid);
      if ( v4 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x6Du,
          "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
          v4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&movedAumid._cchStringData);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x66u,
        "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&aumidStr._cchStringData);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x63u,
      "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      IsShellExperience);
  }
  return (unsigned int)v4;
}
