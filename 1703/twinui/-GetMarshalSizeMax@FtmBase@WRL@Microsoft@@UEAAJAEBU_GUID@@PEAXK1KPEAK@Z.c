/*
 * XREFs of ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180057100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::FtmBase::GetMarshalSizeMax(
        Microsoft::WRL::FtmBase *this,
        const _GUID *riid,
        void *pv,
        __int64 dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags,
        unsigned int *pSize)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, const _GUID *, void *, __int64, void *, unsigned int, unsigned int *))ptr->GetMarshalSizeMax)(
             ptr,
             riid,
             pv,
             dwDestContext,
             pvDestContext,
             mshlflags,
             pSize);
  else
    return 2147942414LL;
}
