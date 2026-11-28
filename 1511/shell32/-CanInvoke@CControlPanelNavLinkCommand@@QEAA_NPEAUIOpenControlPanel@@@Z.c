/*
 * XREFs of ?CanInvoke@CControlPanelNavLinkCommand@@QEAA_NPEAUIOpenControlPanel@@@Z @ 0x180005C7C
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall CControlPanelNavLinkCommand::CanInvoke(CControlPanelNavLinkCommand *this, struct IOpenControlPanel *a2)
{
  bool v2; // zf
  char v4; // si
  LPVOID ppv; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-238h] BYREF

  v2 = *(_DWORD *)this == 2;
  ppv = a2;
  v4 = 1;
  if ( v2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IOpenControlPanel *))a2->lpVtbl->AddRef)(a2);
    }
    else if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) < 0 )
    {
      return 0;
    }
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(ppv, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 0x2000LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _BYTE *, __int64))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *((_QWORD *)this + 1),
           v8,
           260LL) < 0 )
      v4 = 0;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
