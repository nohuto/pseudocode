/*
 * XREFs of ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ @ 0x180097490
 * Callers:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?IsInteractive@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099BB0 (-IsInteractive@CImmersiveApp@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1801409A0 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CImmersiveApp::IsApplicationInteractive(CImmersiveApp *this)
{
  void (__fastcall *v2)(CImmersiveApp *__hidden, struct IImmersiveMonitor **); // rax
  char v3; // di
  struct IUnknown *v4; // rcx
  struct IImmersiveMonitor *v5; // r15
  PSRWLOCK v6; // rbx
  PVOID Ptr; // r14
  struct IUnknown *v8; // rsi
  bool v9; // zf
  struct IImmersiveMonitor *v10; // rcx
  int v12; // esi
  struct IImmersiveMonitor *v13; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v14; // [rsp+68h] [rbp+38h] BYREF
  struct IUnknown *v15; // [rsp+70h] [rbp+40h] BYREF

  v13 = 0LL;
  v2 = *(void (__fastcall **)(CImmersiveApp *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)this + 464LL);
  if ( v2 == CImmersiveApp::GetMonitorInternal )
    CImmersiveApp::GetMonitorInternal(this, &v13);
  else
    v2(this, &v13);
  if ( (*((_BYTE *)this + 384) & 4) == 0 )
    goto LABEL_13;
  v3 = 1;
  v4 = (struct IUnknown *)((unsigned __int64)this & -(__int64)(this != (CImmersiveApp *)80));
  v5 = v13;
  v6 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
  if ( !v4 )
    goto LABEL_9;
  v8 = (struct IUnknown *)CApplicationManagerUtility::g_pIAMGlobals[7].Ptr;
  if ( !v8 )
    goto LABEL_9;
  if ( v4 != v8 )
  {
    v15 = 0LL;
    v14 = 0LL;
    if ( (int)_QueryIdentityIUnknown(v4, &v15) < 0 )
      goto LABEL_9;
    v12 = _QueryIdentityIUnknown(v8, &v14);
    if ( v12 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v14->Release)(v14);
    ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
    if ( v12 < 0 || v15 != v14 )
    {
LABEL_9:
      if ( Ptr )
        v9 = *((_DWORD *)v6[1].Ptr + (_QWORD)Ptr - 1) == 1;
      else
        v9 = LODWORD(v6[5].Ptr) && (unsigned int)SHIsSameObject_12(v5, v6[6].Ptr)
           ? LODWORD(v6[5].Ptr) == 1
           : HIDWORD(v6[5].Ptr) == 1;
      if ( !v9 )
LABEL_13:
        v3 = 0;
    }
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v3;
}
