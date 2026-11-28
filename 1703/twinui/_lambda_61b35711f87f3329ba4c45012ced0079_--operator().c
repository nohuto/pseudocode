/*
 * XREFs of _lambda_61b35711f87f3329ba4c45012ced0079_::operator() @ 0x180369DFC
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_61b35711f87f3329ba4c45012ced0079__&___ptr64_::Run @ 0x18036ABE0 (wil--details--functor_wrapper_void__lambda_61b35711f87f3329ba4c45012ced0079__-___ptr64_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18036A680 (-CloudExperienceHostCreateElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void lambda_61b35711f87f3329ba4c45012ced0079_::operator()()
{
  const _GUID *v0; // rdx
  const _GUID *v1; // rcx
  HRESULT v2; // eax
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  void *riid; // [rsp+40h] [rbp+8h] BYREF

  riid = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
  v2 = CloudExperienceHostCreateElevatedObject(v1, v0, &riid);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 88;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "shell\\inc\\useroobehelpersinternal.h", v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)riid + 24LL))(riid, 3LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 89;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&riid);
  v3 = 0;
LABEL_7:
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x201u,
      "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      v3);
}
