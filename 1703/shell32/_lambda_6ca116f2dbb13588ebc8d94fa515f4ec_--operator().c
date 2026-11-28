/*
 * XREFs of _lambda_6ca116f2dbb13588ebc8d94fa515f4ec_::operator() @ 0x18026B728
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec___::Run @ 0x18026BE60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ca116f2dbb13588ebc8d94fa515f4ec___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026B3D8 (--$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDataObject@@@WRL@Micr.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18026BAD4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall lambda_6ca116f2dbb13588ebc8d94fa515f4ec_::operator()(__int64 a1)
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x154,
      (__int64)"shell\\shell32\\shprsht.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pdtobj);
  return v3;
}
