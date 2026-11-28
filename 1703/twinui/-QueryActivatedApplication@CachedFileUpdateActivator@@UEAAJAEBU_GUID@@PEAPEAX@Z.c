/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const _GUID *riid,
        void **view)
{
  return (*(__int64 (__fastcall **)(HWND__ *, const _GUID *, void **))(*(_QWORD *)this->_hwnd + 136LL))(
           this->_hwnd,
           riid,
           view);
}
