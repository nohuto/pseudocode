/*
 * XREFs of ?DoWork@CControlPanelIconWorkItem@@UEAAJXZ @ 0x18040B980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18040C4B8 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::DoWork(CControlPanelIconWorkItem *this)
{
  __int64 v1; // r14
  unsigned int Icon; // esi
  __int64 v4; // rdi

  v1 = *((_QWORD *)this + 13);
  Icon = 0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v1 + 24LL))(
      *((_QWORD *)this + 13),
      L"ControlPanelIconWorkItem",
      0LL,
      0LL);
  if ( *((_BYTE *)this + 97) )
    Icon = CControlPanelIconWorkItem::_LoadIcon(this);
  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(
      v4,
      L"ControlPanelIconWorkItem",
      0LL,
      1LL);
  return Icon;
}
