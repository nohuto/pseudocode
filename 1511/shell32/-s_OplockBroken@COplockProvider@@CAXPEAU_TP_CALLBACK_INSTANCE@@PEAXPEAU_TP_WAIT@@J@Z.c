/*
 * XREFs of ?s_OplockBroken@COplockProvider@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180519850
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Process@COplockProvider@@AEAAXXZ @ 0x1805196DC (-_Process@COplockProvider@@AEAAXXZ.c)
 */

void __fastcall COplockProvider::s_OplockBroken(PTP_CALLBACK_INSTANCE a1, volatile signed __int32 *a2, PTP_WAIT a3)
{
  int v4; // ebx
  __int64 v5; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellOplocks_Broken_Info);
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *, PTP_WAIT))(*(_QWORD *)a2 + 8LL))(
         a2,
         a2,
         a3);
  COplockProvider::_Process((COplockProvider *)a2);
  if ( v4 == 1 )
  {
    _InterlockedDecrement(a2 + 9);
  }
  else
  {
    v5 = *(_QWORD *)a2;
    *((_BYTE *)a2 + 228) = 1;
    (*(void (__fastcall **)(volatile signed __int32 *))(v5 + 16))(a2);
  }
}
