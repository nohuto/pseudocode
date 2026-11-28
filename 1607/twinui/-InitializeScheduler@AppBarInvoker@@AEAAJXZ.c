/*
 * XREFs of ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x18034DA58
 * Callers:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18034D7F8 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppBarInvoker::InitializeScheduler(AppBarInvoker *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r9
  LPVOID *ppv; // rbx
  __int64 v5; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v7; // edi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_QWORD *)this + 1) )
  {
    v1 = -2147023728;
    v2 = 324LL;
    v3 = 2147943568LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)v3);
    return v1;
  }
  ppv = (LPVOID *)((char *)this + 40);
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
  {
    *ppv = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Instance = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
  v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  v1 = v9;
  if ( v9 < 0 )
  {
    v3 = (unsigned int)v9;
    v2 = 327LL;
    goto LABEL_9;
  }
  return v1;
}
