/*
 * XREFs of sub_1801044E0 @ 0x1801044E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180108490 @ 0x180108490 (sub_180108490.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801044E0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 (__fastcall *v8)(__int64, const IID *, void **); // rdi
  unsigned __int32 Service; // ebx
  IUnknown **v12; // rax
  volatile signed __int32 *v13; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - 0x43AED2A6E2304C77LL;
  if ( *(_QWORD *)&a2->Data1 == 0x43AED2A6E2304C77LL )
    v6 = *(_QWORD *)a2->Data4 + 0x17F0AE8181F7BF7ELL;
  if ( v6 )
  {
    v12 = (IUnknown **)sub_180112850(a1 - 32, &v13);
    Service = IUnknown_QueryService(*v12, a2, a3, a4);
    sub_1800B27BC(&v13);
  }
  else
  {
    v8 = **(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 56);
    if ( (char *)v8 == (char *)sub_180108490 )
      return (unsigned __int32)sub_180108490(a1 - 56, a3, a4);
    else
      return (unsigned __int32)v8(a1 - 56, a3, a4);
  }
  return Service;
}
