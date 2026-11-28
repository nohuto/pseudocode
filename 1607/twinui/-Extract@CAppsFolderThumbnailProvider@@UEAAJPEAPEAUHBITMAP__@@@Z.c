/*
 * XREFs of ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EAEA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::Extract(CAppsFolderThumbnailProvider *this, HBITMAP *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, char *, __int64, HBITMAP *))(**((_QWORD **)this + 3) + 8LL))(
           *((_QWORD *)this + 3),
           (char *)this + 32,
           96LL,
           a2);
}
