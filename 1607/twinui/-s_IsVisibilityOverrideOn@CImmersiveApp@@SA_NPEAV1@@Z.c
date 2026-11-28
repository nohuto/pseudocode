/*
 * XREFs of ?s_IsVisibilityOverrideOn@CImmersiveApp@@SA_NPEAV1@@Z @ 0x18016CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z @ 0x1800990A0 (-GetMonitorInternal@CImmersiveApp@@UEAAXPEAPEAUIImmersiveMonitor@@@Z.c)
 *     SHIsSameObject_12 @ 0x18016CBF0 (SHIsSameObject_12.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CImmersiveApp::s_IsVisibilityOverrideOn(struct CImmersiveApp *a1)
{
  CImmersiveApp *v1; // rbx
  void (__fastcall *v2)(CImmersiveApp *, struct IImmersiveMonitor **); // rax
  struct IImmersiveMonitor *v3; // rbp
  PSRWLOCK v4; // rdi
  PVOID Ptr; // rsi
  bool v6; // zf
  char v7; // bl
  struct IImmersiveMonitor *v8; // rcx
  struct IImmersiveMonitor *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v1 = (struct CImmersiveApp *)((char *)a1 + 80);
  v2 = *(void (__fastcall **)(CImmersiveApp *, struct IImmersiveMonitor **))(*((_QWORD *)a1 + 10) + 464LL);
  if ( v2 == CImmersiveApp::GetMonitorInternal )
    CImmersiveApp::GetMonitorInternal(v1, &v10);
  else
    v2(v1, &v10);
  v3 = v10;
  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[2].Ptr;
  if ( v1 && (unsigned int)SHIsSameObject_12(v1, CApplicationManagerUtility::g_pIAMGlobals[7].Ptr) )
  {
    v7 = 1;
  }
  else
  {
    if ( Ptr )
    {
      v6 = *((_DWORD *)v4[1].Ptr + (_QWORD)Ptr - 1) == 1;
    }
    else if ( LODWORD(v4[5].Ptr) && (unsigned int)SHIsSameObject_12(v3, v4[6].Ptr) )
    {
      v6 = LODWORD(v4[5].Ptr) == 1;
    }
    else
    {
      v6 = HIDWORD(v4[5].Ptr) == 1;
    }
    v7 = v6;
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v7;
}
