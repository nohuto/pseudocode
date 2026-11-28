/*
 * XREFs of ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x180093F70
 * Callers:
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18000A3B0 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180450C8C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

unsigned __int16 *__fastcall CControlPanelTasks::_GetControlPanelName(const unsigned __int16 *a1)
{
  wchar_t *v2; // rax
  int v3; // edx
  __int64 *v4; // rcx
  __int64 v5; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = wcschr(a1, 0x5Cu);
  if ( v2 )
  {
    v4 = &v7;
    LODWORD(v5) = v2 - a1;
  }
  else
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
  }
  _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v4, v3, (_DWORD)a1, v5);
  return (unsigned __int16 *)v7;
}
