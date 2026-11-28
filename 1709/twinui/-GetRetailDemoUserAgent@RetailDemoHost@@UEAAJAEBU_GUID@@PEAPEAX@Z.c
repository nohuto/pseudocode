/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180395A10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::GetRetailDemoUserAgent(
        RetailDemoHost *this,
        const _GUID *riid,
        void **retailDemoUserAgent)
{
  __int64 (__fastcall ***Value)(_QWORD, const _GUID *); // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retailDemoUserAgent = 0LL;
  Value = (__int64 (__fastcall ***)(_QWORD, const _GUID *))this->_lock.Value;
  if ( !Value )
    return 2147500033LL;
  v5 = (**Value)(Value, riid);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x47u,
    "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    v5);
  return v6;
}
