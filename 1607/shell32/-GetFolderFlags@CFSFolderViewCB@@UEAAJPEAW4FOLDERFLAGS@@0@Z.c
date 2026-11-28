/*
 * XREFs of ?GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180109FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x180172520 (-IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CFSFolderViewCB::GetFolderFlags(CFSFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  CFSFolder *v4; // rcx
  int (*v6)(CFSFolder *__hidden, int *); // rax
  int result; // eax
  enum FOLDERFLAGS v8; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = (CFSFolder *)(*((_QWORD *)this + 8) + 312LL);
  v6 = *(int (**)(CFSFolder *__hidden, int *))(*(_QWORD *)v4 + 104LL);
  if ( v6 == CFSFolder::IsCDInLiveFileSystemMode )
    result = CFSFolder::IsCDInLiveFileSystemMode(v4, &v9);
  else
    result = ((__int64 (__fastcall *)(CFSFolder *, int *))v6)(v4, &v9);
  if ( result >= 0 )
  {
    v8 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
    if ( !v9 )
      v8 = FWF_USESEARCHFOLDER;
    *a2 = v8;
    *a3 = v8;
  }
  return result;
}
