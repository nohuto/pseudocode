/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x180109680
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010880C (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CControlPanelFolder@@UEAAKXZ @ 0x180109600 (-Release@CControlPanelFolder@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x180108990 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  _DWORD *v1; // rsi
  unsigned __int32 v2; // edi
  CControlPanelFolder *v4; // r14
  CControlPanelFolder *(__fastcall *v5)(CControlPanelFolder *, char); // rbx

  v1 = (_DWORD *)((char *)this + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    v4 = (CAggregatedUnknown::CUnkInner *)((char *)this - 8);
    if ( !(*(unsigned int (__fastcall **)(char *, char *))(*((_QWORD *)this - 1) + 40LL))(
            (char *)this - 8,
            (char *)this + 8) )
    {
      *v1 = 1000;
      v5 = *(CControlPanelFolder *(__fastcall **)(CControlPanelFolder *, char))(*(_QWORD *)v4 + 24LL);
      if ( v5 == CControlPanelFolder::`scalar deleting destructor' )
        CControlPanelFolder::`scalar deleting destructor'(v4, 1);
      else
        v5(v4, 1);
    }
  }
  return v2;
}
