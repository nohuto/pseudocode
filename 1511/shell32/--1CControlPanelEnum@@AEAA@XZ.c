/*
 * XREFs of ??1CControlPanelEnum@@AEAA@XZ @ 0x180061354
 * Callers:
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180061310 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18010872C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CControlPanelEnum::~CControlPanelEnum(CControlPanelEnum *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rsi
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  CPLD_Destroy((CControlPanelEnum *)((char *)this + 80));
  CPLD_Destroy((CControlPanelEnum *)((char *)this + 120));
  v2 = (struct _DPA *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, ControlPanelEnum_ReleaseModuleReference, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( *((_QWORD *)this + 21) && !IsProcessShutdownInProgress() )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 21);
    if ( v4 )
    {
      g_pfn_DPA_DestroyCallback(v4, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 21) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 21) = 0LL;
    }
  }
}
