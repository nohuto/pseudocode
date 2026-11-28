/*
 * XREFs of ?Extract@CIconAndThumbnailOplockWrapper@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x180439F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Extract(
        CIconAndThumbnailOplockWrapper *this,
        const char *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, const char *, __int64, HICON *, HICON *, unsigned int))(**((_QWORD **)this + 7)
                                                                                                  + 32LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4,
           a5,
           a6);
}
