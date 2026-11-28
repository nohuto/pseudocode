/*
 * XREFs of ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1802E5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1802E24F0 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x1802E54B8 (--$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1802E5B40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1802E7160 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1802EB8E4 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::HandleToastActivated(CAutoplayDialog *this)
{
  int v1; // edi
  const unsigned __int16 *v3; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *((_DWORD *)this + 36) = 1;
  *((_DWORD *)this + 119) = 0;
  if ( *((_DWORD *)this + 120) )
  {
    CAutoplayDialog::OnOK(this, 0);
  }
  else
  {
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    if ( !v3 )
      v3 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v1 = CAutoplayUIManager::SetExclusive(this, v3);
    if ( v1 < 0 )
    {
      CAutoplayDialog::HandleCancel(this);
    }
    else
    {
      *((_DWORD *)this + 83) = 0;
      v5 = 2;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(&v5);
      CAutoPlayHandlerChooser::HandleToastActivated(this);
    }
  }
  return (unsigned int)v1;
}
