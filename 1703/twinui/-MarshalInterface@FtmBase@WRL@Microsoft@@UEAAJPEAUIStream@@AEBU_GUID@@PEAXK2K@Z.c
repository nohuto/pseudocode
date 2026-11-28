/*
 * XREFs of ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180057080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *pStm,
        const _GUID *riid,
        void *pv,
        unsigned int dwDestContext,
        void *pvDestContext,
        unsigned int mshlflags)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    return ((__int64 (__fastcall *)(IMarshal *, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int))ptr->MarshalInterface)(
             ptr,
             pStm,
             riid,
             pv,
             dwDestContext,
             pvDestContext,
             mshlflags);
  else
    return 2147942414LL;
}
