/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CAF40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::GetRetailDemoUserAgent(
        RetailDemoHost *this,
        const _GUID *riid,
        void **retailDemoUserAgent)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retailDemoUserAgent = 0LL;
  if ( !*(_QWORD *)&this->_dwGITCookie )
    return 2147500033LL;
  v4 = (***(__int64 (__fastcall ****)(_QWORD, const _GUID *))&this->_dwGITCookie)(*(_QWORD *)&this->_dwGITCookie, riid);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x47u,
    "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    v4);
  return v5;
}
