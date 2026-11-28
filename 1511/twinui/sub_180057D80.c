/*
 * XREFs of sub_180057D80 @ 0x180057D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009330 @ 0x180009330 (sub_180009330.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180057D80(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  IUnknown **v8; // rax
  unsigned __int32 Service; // ebx
  __int64 (__fastcall *v11)(__int64, __int64, void **); // rdi
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SID_LaunchTargetViewSizePreference.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SID_LaunchTargetViewSizePreference.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SID_LaunchTargetViewSizePreference.Data4;
  if ( v5 )
  {
    v8 = (IUnknown **)sub_180112850(a1 - 32, v13);
    Service = IUnknown_QueryService(*v8, a2, a3, a4);
    sub_1800B27BC(v13);
  }
  else
  {
    v11 = **(__int64 (__fastcall ***)(__int64, __int64, void **))(a1 - 32);
    if ( (char *)v11 == (char *)sub_180009330 )
      return (unsigned __int32)sub_180009330(a1 - 32, (__int64)a3, a4);
    else
      return (unsigned __int32)v11(a1 - 32, (__int64)a3, a4);
  }
  return Service;
}
