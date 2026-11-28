/*
 * XREFs of ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x1802C7130
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x1802C8180 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 */

__int64 __fastcall DrvSizeThreadProc(char *a1)
{
  HWND v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DrvX_DrvSizeThread_Start);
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DrvX_DrvSizeThread_Stop);
  return 0LL;
}
