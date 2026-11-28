/*
 * XREFs of _lambda_e83acd13fed901c80e345ba4c66355e6_::operator() @ 0x180267F20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___::Run @ 0x180268450 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e83acd13fed901c80e345ba4c66355e6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180268184 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_e83acd13fed901c80e345ba4c66355e6_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  DPI_AWARENESS_CONTEXT v5; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  v2 = *a1;
  pdtobj = 0LL;
  if ( v2
    && (v3 = (*(__int64 (__fastcall **)(__int64, GUID *, IDataObject **))(*(_QWORD *)v2 + 24LL))(
               v2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &pdtobj),
        v4 = v3,
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x154,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v5 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    ExecutePropSheet(pdtobj, (LPCWSTR)a1[1], (CLSID *)(a1 + 3));
    SetThreadDpiAwarenessContext(v5);
    OleUninitialize();
    v4 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  return v4;
}
