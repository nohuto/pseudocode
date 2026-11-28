/*
 * XREFs of ?GetType@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180313350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetType(CFileSystemDriveProps *this, unsigned __int16 *a2, unsigned int a3)
{
  *a2 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 336LL))(*((_QWORD *)this + 2)) )
    LoadStringW(g_hinst, 0x245Cu, a2, a3);
  else
    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 2) + 168LL))(
      *((_QWORD *)this + 2),
      a2,
      a3);
  return 0LL;
}
