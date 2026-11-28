/*
 * XREFs of ?QueryService@CDualModeAppOpen@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803EECF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDualModeAppOpen::QueryService(
        CDualModeAppOpen *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExecuteCommandNotify.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandNotify.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExecuteCommandNotify.Data4;
  if ( !v4 )
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 15))((char *)this - 120, a3, a4);
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4;
  if ( v5 )
    return IUnknown_QueryService(*((IUnknown **)this + 2), a2, a3, a4);
  else
    return (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 15))((char *)this - 120, a3, a4);
}
