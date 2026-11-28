/*
 * XREFs of ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x180266BD0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x180267BF8 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 */

__int64 __fastcall DrvSizeThreadProc(char *a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_DrvX_DrvSizeThread_Start);
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)a1 + 4) + 32LL))(
         *((_QWORD *)a1 + 4),
         a1 + 24,
         a1 + 16) < 0 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
  }
  v2 = *(HWND *)a1;
  *((_DWORD *)a1 + 2) = 1;
  PostMessageW(v2, 0x464u, 0LL, 0LL);
  *((_DWORD *)a1 + 3) = 0;
  CDrvSizeThreadData::Release((CDrvSizeThreadData *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_DrvX_DrvSizeThread_Stop);
  return 0LL;
}
