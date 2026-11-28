/*
 * XREFs of ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768
 * Callers:
 *     ?SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z @ 0x18011D340 (-SetRegistration@ViewWrapperBase@@UEAAXPEAUViewEventRegistration@@@Z.c)
 *     ?Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D500 (-Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     ?SetNavigationLevelOverride@ViewWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z @ 0x18054A410 (-SetNavigationLevelOverride@ViewWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z.c)
 *     ?put_VisibilityRevoked@ViewWrapperBase@@UEAAJE@Z @ 0x18054AD30 (-put_VisibilityRevoked@ViewWrapperBase@@UEAAJE@Z.c)
 * Callees:
 *     ?v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CB570 (-v_SetDesiredNavigationLevel@LegacyViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Deskto.c)
 *     ?NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@Z @ 0x18011E934 (-NotifyGlobalComponentsForWindowStateChange@ViewWrapperBase@@AEAAXPEAUHWND__@@W4WindowChange@1@@.c)
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 *     ?v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1801268A0 (-v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA-AW4NavigationLevel@ViewManagerInterop@Desktop@.c)
 *     ?v_SetDesiredNavigationLevel@UAPViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180126A50 (-v_SetDesiredNavigationLevel@UAPViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@S.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewWrapperBase::PushDesiredNavigationLevelToDerivedClass(ViewWrapperBase *this)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  int v4; // eax
  REGHANDLE v5; // rcx
  __int64 (__fastcall *v6)(ViewWrapperBase *); // rax
  int DesiredNavigationLevel; // eax
  int (__fastcall *v8)(__int64, unsigned int); // rax
  __int64 v9; // rdx
  int v10; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v11; // [rsp+3Ch] [rbp-25h] BYREF
  int v12; // [rsp+40h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-9h] BYREF
  int v15; // [rsp+60h] [rbp-1h]
  int v16; // [rsp+64h] [rbp+3h]
  void *v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+74h] [rbp+13h]
  int *v20; // [rsp+78h] [rbp+17h]
  int v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+84h] [rbp+23h]
  unsigned int *v23; // [rsp+88h] [rbp+27h]
  int v24; // [rsp+90h] [rbp+2Fh]
  int v25; // [rsp+94h] [rbp+33h]
  int *v26; // [rsp+98h] [rbp+37h]
  int v27; // [rsp+A0h] [rbp+3Fh]
  int v28; // [rsp+A4h] [rbp+43h]

  v2 = *((_DWORD *)this + 58);
  if ( (*((_BYTE *)this + 64) & 0x10) != 0 && (*((_BYTE *)this + 64) & 0x20) == 0 )
    v2 = v2 != 0;
  v3 = *((_QWORD *)ViewManagerInteropLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *((_DWORD *)this + 29);
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v10 = v4;
    v20 = &v10;
    v23 = &v11;
    v12 = *((_DWORD *)this + 58);
    v26 = &v12;
    v21 = 4;
    v11 = v2;
    v24 = 4;
    v27 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A02F5 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v5 = *(_QWORD *)(v3 + 32);
    v15 = *UserData;
    v17 = &unk_1806A0300;
    v16 = 2;
    v18 = 117;
    v19 = 1;
    EventWriteTransfer(v5, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v6 = *(__int64 (__fastcall **)(ViewWrapperBase *))(*(_QWORD *)this + 128LL);
  if ( (char *)v6 == (char *)UAPViewWrapper::v_GetDesiredNavigationLevel )
    DesiredNavigationLevel = UAPViewWrapper::v_GetDesiredNavigationLevel(this);
  else
    DesiredNavigationLevel = v6(this);
  if ( v2 != DesiredNavigationLevel )
  {
    v8 = *(int (__fastcall **)(__int64, unsigned int))(*(_QWORD *)this + 152LL);
    if ( (char *)v8 == (char *)UAPViewWrapper::v_SetDesiredNavigationLevel )
    {
      UAPViewWrapper::v_SetDesiredNavigationLevel(this, v2);
    }
    else if ( v8 == LegacyViewWrapper::v_SetDesiredNavigationLevel )
    {
      LegacyViewWrapper::v_SetDesiredNavigationLevel((__int64)this, v2);
    }
    else
    {
      v8((__int64)this, v2);
    }
    v9 = *((_QWORD *)this + 27);
    if ( v9 )
      ViewWrapperBase::NotifyGlobalComponentsForWindowStateChange(this, v9, 2LL);
    ViewWrapperBase::_ReconcileSessionIdleTaskCompletion(this);
  }
}
