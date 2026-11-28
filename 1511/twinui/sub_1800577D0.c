/*
 * XREFs of sub_1800577D0 @ 0x1800577D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009270 @ 0x180009270 (sub_180009270.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800577D0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, __int64, void **); // rdi
  unsigned __int32 Service; // ebx
  IUnknown **v11; // rax
  char v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - 0x40C8CC458D547FA1LL;
  if ( *(_QWORD *)&a2->Data1 == 0x40C8CC458D547FA1LL )
    v7 = *(_QWORD *)a2->Data4 + 0xCECC0E7732B3E49LL;
  if ( v7 )
  {
    v11 = (IUnknown **)sub_180112850(a1 + 8, &v13);
    Service = IUnknown_QueryService(*v11, a2, a3, a4);
    sub_1800B27BC(&v13);
  }
  else
  {
    v8 = **(__int64 (__fastcall ***)(__int64, __int64, void **))(a1 - 8);
    if ( (char *)v8 == (char *)sub_180009270 )
      return (unsigned __int32)sub_180009270(a1 - 8, (__int64)a3, a4);
    else
      return (unsigned __int32)v8(a1 - 8, (__int64)a3, a4);
  }
  return Service;
}
