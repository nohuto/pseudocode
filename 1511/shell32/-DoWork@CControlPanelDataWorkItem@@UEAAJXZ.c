/*
 * XREFs of ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x180146B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GIT_RegisterProgress @ 0x180127E60 (GIT_RegisterProgress.c)
 *     GIT_UnregisterProgress @ 0x180127F4C (GIT_UnregisterProgress.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1801468CC (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18014695C (-_LoadSlowData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::DoWork(CControlPanelDataWorkItem *this)
{
  __int64 v1; // rsi
  __int64 v3; // rcx
  unsigned int SlowData; // eax
  __int64 v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rdi

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(
      *((_QWORD *)this + 16),
      L"ControlPanelDataWorkItem",
      0LL,
      0LL);
  v3 = *((unsigned int *)this + 30);
  if ( (_DWORD)v3 )
    GIT_RegisterProgress(v3, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0LL);
  if ( *((_BYTE *)this + 88) )
    SlowData = CControlPanelDataWorkItem::_LoadSlowData(this);
  else
    SlowData = CControlPanelDataWorkItem::_LoadFastData(this);
  v5 = *((unsigned int *)this + 30);
  v6 = SlowData;
  if ( (_DWORD)v5 )
    GIT_UnregisterProgress(v5, &GUID_7401dba6_5823_48de_9e96_a0a68e21d463, 0);
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
      v7,
      L"ControlPanelDataWorkItem",
      0LL,
      1LL);
  return v6;
}
