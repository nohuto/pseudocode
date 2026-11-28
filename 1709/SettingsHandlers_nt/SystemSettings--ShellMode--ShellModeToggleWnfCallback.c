/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x18000DF90
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18000F7F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64___ @ 0x180051488 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Wind.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        RTL_SRWLOCK *a4)
{
  HRESULT v5; // eax
  RTL_SRWLOCK *v6; // rdi
  PVOID Ptr; // rbx
  __int64 v8; // rax
  PVOID v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-79h]
  __int128 v12; // [rsp+20h] [rbp-79h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp-69h] BYREF
  HSTRING v14; // [rsp+38h] [rbp-61h] BYREF
  const WCHAR *v15; // [rsp+40h] [rbp-59h] BYREF
  RTL_SRWLOCK *v16; // [rsp+48h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-49h] BYREF
  __int128 v18; // [rsp+60h] [rbp-39h] BYREF
  __int128 v19; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  HSTRING string; // [rsp+98h] [rbp-1h] BYREF
  char v22[32]; // [rsp+A0h] [rbp+7h] BYREF

  string = 0LL;
  v5 = WindowsCreateStringReference(L"Value", 5u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    JUMPOUT(0x180048B70LL);
  }
  v6 = a4 + 17;
  v14 = string;
  v13 = a4;
  *(_QWORD *)&v11 = &v13;
  Ptr = 0LL;
  *((_QWORD *)&v11 + 1) = &v14;
  AcquireSRWLockExclusive(a4 + 18);
  if ( a4[17].Ptr )
  {
    Ptr = v6->Ptr;
    _InterlockedIncrement((volatile signed __int32 *)v6->Ptr + 3);
  }
  if ( a4 != (RTL_SRWLOCK *)-144LL )
    ReleaseSRWLockExclusive(a4 + 18);
  if ( Ptr )
  {
    v18 = v11;
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64___(
      &v18,
      Ptr,
      v6);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(Ptr);
  }
  v15 = L"QuickActionIsActive";
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v22, &v15);
  v16 = a4;
  v9 = 0LL;
  *(_QWORD *)&v12 = &v16;
  v17 = *(_QWORD *)(v8 + 24);
  *((_QWORD *)&v12 + 1) = &v17;
  AcquireSRWLockExclusive(a4 + 18);
  if ( v6->Ptr )
  {
    v9 = v6->Ptr;
    _InterlockedIncrement((volatile signed __int32 *)v6->Ptr + 3);
  }
  if ( a4 != (RTL_SRWLOCK *)-144LL )
    ReleaseSRWLockExclusive(a4 + 18);
  if ( v9 )
  {
    v19 = v12;
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_422dbbe4e3d57a9aa6d9f6a9452491da__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64___(
      &v19,
      v9,
      &a4[17]);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v9);
  }
  return 0LL;
}
