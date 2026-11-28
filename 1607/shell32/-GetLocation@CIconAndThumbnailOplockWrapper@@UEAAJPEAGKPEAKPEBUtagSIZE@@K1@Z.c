/*
 * XREFs of ?GetLocation@CIconAndThumbnailOplockWrapper@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x18043BB80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetLocation(
        CIconAndThumbnailOplockWrapper *this,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, unsigned int *, const struct tagSIZE *, unsigned int, unsigned int *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
