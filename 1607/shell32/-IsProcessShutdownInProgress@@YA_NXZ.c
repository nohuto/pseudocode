/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180581630
 * Callers:
 *     ??_GCWallpaperCollection@@AEAAPEAXI@Z @ 0x180558D44 (--_GCWallpaperCollection@@AEAAPEAXI@Z.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18055935C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_1806BC820;
  v1 = 0;
  if ( qword_1806BC820 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1806BC820 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_1806BC820;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
