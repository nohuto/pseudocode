/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1804DCB24
 * Callers:
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C24CC (--1CWallpaperCollection@@AEAA@XZ.c)
 *     ??_G?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z @ 0x1804C2550 (--_G-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_1805F4280;
  v1 = 0;
  if ( qword_1805F4280 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1805F4280 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_1805F4280;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
