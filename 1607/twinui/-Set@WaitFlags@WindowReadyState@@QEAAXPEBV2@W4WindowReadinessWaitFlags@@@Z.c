/*
 * XREFs of ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z @ 0x180126DDC
 * Callers:
 *     ?VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z @ 0x18011CB50 (-VisibilityChanged@ViewWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z @ 0x18011E120 (-SetDesiredPosition@ViewWrapperBase@@AEAAXHHHHW4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@.c)
 *     ?v_OnViewVisibilityChanged@UAPViewWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z @ 0x180126970 (-v_OnViewVisibilityChanged@UAPViewWrapper@@EEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z @ 0x1801280B8 (-VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z.c)
 *     ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ @ 0x180128148 (-_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ.c)
 *     ?PosChanged@WindowReadyState@@QEAAXHH@Z @ 0x1801282E8 (-PosChanged@WindowReadyState@@QEAAXHH@Z.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall WindowReadyState::WaitFlags::Set(int *a1, __int64 *a2, int a3)
{
  int v3; // edi
  struct ViewManagerInteropLogging *v6; // rax
  __int64 v7; // r10
  REGHANDLE v8; // rcx
  int v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v12; // [rsp+40h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-9h] BYREF
  int v15; // [rsp+60h] [rbp-1h]
  int v16; // [rsp+64h] [rbp+3h]
  void *v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+74h] [rbp+13h]
  __int64 *v20; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  int *v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+90h] [rbp+2Fh]
  int *v24; // [rsp+98h] [rbp+37h]
  __int64 v25; // [rsp+A0h] [rbp+3Fh]

  v3 = *a1;
  *a1 |= a3;
  v6 = ViewManagerInteropLogging::Instance();
  v7 = *((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v12 = *a2;
    v20 = &v12;
    v22 = &v10;
    v11 = *a1;
    v24 = &v11;
    v21 = 8LL;
    v10 = v3;
    v23 = 4LL;
    v25 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A08BC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v8 = *(_QWORD *)(v7 + 32);
    EventDescriptor.Keyword = 0LL;
    v15 = *UserData;
    v17 = &unk_1806A08C7;
    v16 = 2;
    v18 = 66;
    v19 = 1;
    LODWORD(v6) = EventWriteTransfer(v8, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v6;
}
