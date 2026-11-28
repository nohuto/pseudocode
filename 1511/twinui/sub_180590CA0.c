/*
 * XREFs of sub_180590CA0 @ 0x180590CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180590CA0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  IUnknown **v9; // rax
  unsigned __int32 Service; // ebx
  volatile signed __int32 *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SID_LaunchSourceViewSizePreference.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SID_LaunchSourceViewSizePreference.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SID_LaunchSourceViewSizePreference.Data4;
  if ( !v5 )
    return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SID_LaunchSourceAppUserModelId.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SID_LaunchSourceAppUserModelId.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SID_LaunchSourceAppUserModelId.Data4;
  if ( v8 )
  {
    v9 = (IUnknown **)sub_180112850(a1 - 32, v12);
    Service = IUnknown_QueryService(*v9, a2, a3, a4);
    sub_1800B27BC(v12);
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(__int64, const IID *, void **))(a1 - 32))(a1 - 32, a3, a4);
  }
  return Service;
}
