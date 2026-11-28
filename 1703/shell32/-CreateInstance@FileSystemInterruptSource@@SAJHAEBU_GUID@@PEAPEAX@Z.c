/*
 * XREFs of ?CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A3620
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x18005D05C (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ??0FileSystemInterruptSource@@IEAA@H@Z @ 0x180058130 (--0FileSystemInterruptSource@@IEAA@H@Z.c)
 *     ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059600 (-QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  FileSystemInterruptSource *v5; // rax
  LegacyInterruptSource *v6; // rbx
  unsigned int v7; // edi
  HRESULT (__fastcall *v8)(LegacyInterruptSource *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(LegacyInterruptSource *); // rax

  v5 = (FileSystemInterruptSource *)operator new(0x8E8uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v6 = FileSystemInterruptSource::FileSystemInterruptSource(v5, a1);
  else
    v6 = 0LL;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = **(HRESULT (__fastcall ***)(LegacyInterruptSource *, const struct _GUID *, void **))v6;
    if ( v8 == LegacyInterruptSource::QueryInterface )
      Interface = LegacyInterruptSource::QueryInterface(v6, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a3);
    else
      Interface = v8(v6, &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd, a3);
    v7 = Interface;
    v10 = *(__int64 (__fastcall **)(LegacyInterruptSource *))(*(_QWORD *)v6 + 16LL);
    if ( v10 == LegacyInterruptSource::Release )
      LegacyInterruptSource::Release(v6);
    else
      v10(v6);
  }
  return v7;
}
