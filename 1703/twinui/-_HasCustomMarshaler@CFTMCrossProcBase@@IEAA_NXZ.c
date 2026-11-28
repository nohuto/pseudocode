/*
 * XREFs of ?_HasCustomMarshaler@CFTMCrossProcBase@@IEAA_NXZ @ 0x1804C3CA8
 * Callers:
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1804C37A0 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x1804C38F0 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1804C39E0 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CFTMCrossProcBase::_HasCustomMarshaler(CFTMCrossProcBase *this)
{
  const _GUID *v1; // rax
  __int64 v2; // rcx

  v1 = this->v_GetHandlerCLSID(this);
  v2 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&v1->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&v1->Data1 )
    v2 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)v1->Data4;
  return v2 != 0;
}
