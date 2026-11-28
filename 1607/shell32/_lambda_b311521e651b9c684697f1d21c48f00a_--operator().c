/*
 * XREFs of _lambda_b311521e651b9c684697f1d21c48f00a_::operator() @ 0x180316B10
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b311521e651b9c684697f1d21c48f00a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803171C0 (-Run@-$CTaskWrapper@V_lambda_b311521e651b9c684697f1d21c48f00a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803165F4 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180316D9C (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_b311521e651b9c684697f1d21c48f00a_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  v2 = Microsoft::WRL::AgileRef::As<IDataObject>((_QWORD *)a1, (__int64 *)&pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    ExecutePropSheet(pdtobj, *(LPCWSTR *)(a1 + 8), (CLSID *)(a1 + 24));
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15A,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
