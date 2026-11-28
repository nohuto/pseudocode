/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?RtlUnlockBootStatusData@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007DFC8
 * Callers:
 *     _Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$0 @ 0x18005BC69 (_Microsoft--Diagnostics--COsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void RtlUnlockBootStatusData(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RtlUnlockBootStatusData(v1);
  return result;
}
