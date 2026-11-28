/*
 * XREFs of ?GetFileSystem@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180312E20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetFileSystem(CFileSystemDriveProps *this, unsigned __int16 *a2, int a3)
{
  *a2 = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 160LL))(*((_QWORD *)this + 2)) || !*a2 )
  {
    if ( ((*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 456LL))(*((_QWORD *)this + 2))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 368LL))(*((_QWORD *)this + 2))
       || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 392LL))(*((_QWORD *)this + 2)))
      && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 488LL))(*((_QWORD *)this + 2))
      || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 360LL))(*((_QWORD *)this + 2))
      && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 336LL))(*((_QWORD *)this + 2)) )
    {
      LoadStringW(g_hinst, 0x7020u, a2, a3);
    }
    else
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
