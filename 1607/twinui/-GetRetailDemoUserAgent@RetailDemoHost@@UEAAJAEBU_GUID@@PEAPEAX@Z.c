/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B1660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RetailDemoHost::GetRetailDemoUserAgent(RetailDemoHost *this, const struct _GUID *a2, void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 2) )
    return 2147500033LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *))this + 2))(*((_QWORD *)this + 2), a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
