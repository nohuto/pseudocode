/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1801F2AC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801F0100 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1801F27C4 (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::s_ThreadProc(CCheckDiskDialog *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_CheckDiskDialog_DialogThread_Start);
  v2 = CCheckDiskDialog::_ThreadProc(a1);
  CCheckDiskDialog::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_CheckDiskDialog_DialogThread_Stop);
  return v2;
}
