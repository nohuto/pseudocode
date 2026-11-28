/*
 * XREFs of ?GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x180054A20
 * Callers:
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180054CC8 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z @ 0x18004F860 (-AllocAndCopySid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAXPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSid(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        void **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  HANDLE CurrentThread; // rax
  int Error; // esi
  HANDLE CurrentProcess; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  USHORT v12; // dx
  TRACEHANDLE v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  __int64 ReturnLength; // [rsp+38h] [rbp-69h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-61h] BYREF
  int TlsValue; // [rsp+48h] [rbp-59h] BYREF
  int *v20; // [rsp+50h] [rbp-51h]
  __int64 v21; // [rsp+58h] [rbp-49h]
  void *TokenInformation; // [rsp+68h] [rbp-39h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(ReturnLength) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(ReturnLength) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA3u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA3u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        this);
  }
  *a2 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147023888 )
    {
      CurrentProcess = GetCurrentProcess();
      if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
        goto LABEL_22;
      Error = ResultFromKnownLastError();
    }
    if ( Error < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v10 = 5 * *Value;
        if ( v10 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v10;
        v12 = 164;
LABEL_21:
        v13 = v9[2];
LABEL_36:
        WPP_SF_sqd(
          v13,
          v12,
          &WPP_95e865135f627e6752d259c054a63079_Traceguids,
          &asc_180291010[v11],
          this,
          Error,
          ReturnLength);
        goto LABEL_37;
      }
      goto LABEL_37;
    }
  }
LABEL_22:
  HIDWORD(ReturnLength) = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, &TokenInformation, 0x58u, (PDWORD)&ReturnLength + 1)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::AllocAndCopySid(this, TokenInformation, a2);
    CloseHandle(TokenHandle);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v15;
      v12 = 166;
      v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_36;
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v14;
      v12 = 165;
      goto LABEL_21;
    }
  }
LABEL_37:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&ReturnLength);
  return (unsigned int)Error;
}
