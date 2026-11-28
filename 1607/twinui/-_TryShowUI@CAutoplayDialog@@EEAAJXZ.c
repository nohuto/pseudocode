/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1802EAEF0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1802E71C0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1802E8810 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1802E8F5C (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1802EAC94 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1802E3400 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1802E5B40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1802E9CC8 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1802EBA54 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // r9
  int v4; // edi
  bool v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v6 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = 0;
  }
  v4 = CAutoplayUIManager::TryAddUIData(this, v1, this, v3, &v6);
  if ( v4 >= 0 && v6 )
  {
    *((_DWORD *)this + 74) = ((unsigned __int8)~*((_BYTE *)this + 328) >> 3) & 1;
    CAutoPlayHandlerChooser::ShowChooser(this);
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
    *((_DWORD *)this + 119) = ((unsigned __int8)~*((_BYTE *)this + 328) >> 1) & 1;
  }
  else if ( v4 != -2147024713 )
  {
    CAutoplayDialog::HandleCancel(this);
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
