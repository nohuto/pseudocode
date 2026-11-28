/*
 * XREFs of ?IsMatch@CSuspendedChild@LegacyInterruptSource@@QEBAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18007CF28
 * Callers:
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180059620 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x180064090 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::CSuspendedChild::IsMatch(
        LegacyInterruptSource::CSuspendedChild *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  const struct _ITEMIDLIST_RELATIVE *v3; // r15
  unsigned int v5; // ebx
  int v8; // edi
  struct IShellFolder *v9; // rcx
  struct IShellFolder *v11; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 3);
  v5 = 0;
  v11 = 0LL;
  v8 = STORAGE_SHGetDesktopFolderWorker(&v11);
  if ( v8 >= 0 )
    v8 = SHCompareIDs(v11, 0x10000000LL, a2, v3, 0LL);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IShellFolder *))v9->lpVtbl->Release)(v9);
  }
  if ( !v8 && (a3 != 0) == (*((_DWORD *)this + 8) != 0) )
    return 1;
  return v5;
}
