/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B31E8
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084150 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromFolder(CDefView **this, struct IObjectCollection *a2)
{
  int v3; // esi
  unsigned int i; // ebp
  void *v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_QueryObject(
              this[105],
              (const struct _GUID *)&OID_TryHarder,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &v6) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v8);
    if ( v3 >= 0 && v8 )
    {
      for ( i = 0; i < v8; ++i )
      {
        if ( v3 < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &v7);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Calculate_Scopes_Stop);
  return (unsigned int)v3;
}
