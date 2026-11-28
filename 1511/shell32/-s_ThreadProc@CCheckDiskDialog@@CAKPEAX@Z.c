/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x18024D990
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x18024B060 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x18024D6CC (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::s_ThreadProc(CCheckDiskDialog *a1)
{
  unsigned int v2; // edi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CheckDiskDialog_DialogThread_Start);
  v2 = CCheckDiskDialog::_ThreadProc(a1);
  CCheckDiskDialog::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CheckDiskDialog_DialogThread_Stop);
  return v2;
}
