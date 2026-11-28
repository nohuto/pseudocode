/*
 * XREFs of ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70
 * Callers:
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x180056480 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A3620 (-CreateInstance@FileSystemInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B752C (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@LegacyInterruptSource@@W7EAAKXZ @ 0x180114DA0 (-Release@LegacyInterruptSource@@W7EAAKXZ.c)
 * Callees:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800580F0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Release(LegacyInterruptSource *this)
{
  unsigned __int32 v1; // ebx
  FileSystemInterruptSource *(__fastcall *v3)(FileSystemInterruptSource *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( v1 || !this )
    return v1;
  v3 = *(FileSystemInterruptSource *(__fastcall **)(FileSystemInterruptSource *, char))(*(_QWORD *)this + 96LL);
  if ( v3 != FileSystemInterruptSource::`scalar deleting destructor' )
  {
    v3(this, 1);
    return v1;
  }
  FileSystemInterruptSource::`scalar deleting destructor'(this, 1);
  return 0LL;
}
