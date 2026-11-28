/*
 * XREFs of ?GetIconLocation@CIconAndThumbnailOplockWrapper@@UEAAJIPEADIPEAHPEAI@Z @ 0x18043B9F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::GetIconLocation(
        CIconAndThumbnailOplockWrapper *this,
        __int64 a2,
        char *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
