/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJH_NAEBU_GUID@@PEAPEAX@Z @ 0x1802EA208
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1802EA0AC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0FileSystemInterruptSource@@IEAA@H_N@Z @ 0x1802E9720 (--0FileSystemInterruptSource@@IEAA@H_N@Z.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(int a1, char a2, const struct _GUID *a3, void **a4)
{
  FileSystemInterruptSource *v7; // rax
  FileSystemInterruptSource *v8; // rbx
  unsigned int v9; // edi

  v7 = (FileSystemInterruptSource *)operator new((DirectUI *)0x8F0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v8 = FileSystemInterruptSource::FileSystemInterruptSource(v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (**(__int64 (__fastcall ***)(FileSystemInterruptSource *, GUID *, void **))v8)(
           v8,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           a4);
    (*(void (__fastcall **)(FileSystemInterruptSource *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
