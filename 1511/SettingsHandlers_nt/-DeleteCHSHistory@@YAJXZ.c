/*
 * XREFs of ?DeleteCHSHistory@@YAJXZ @ 0x18010B36C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x180112370 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_79970520d6ddfc2c97850e4ba1a15c6f_@@$0A@@std@@V-.c)
 *     ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143AF0 (-Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 DeleteCHSHistory(void)
{
  WCHAR *Value; // rdi
  unsigned int v1; // ecx
  __int64 v2; // rcx
  int v3; // ebx
  unsigned int v4; // edx
  __int64 v5; // rsi
  int v7; // [rsp+28h] [rbp-E0h]
  DWORD v8; // [rsp+38h] [rbp-D0h] BYREF
  __int64 TlsValue; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath[4]; // [rsp+48h] [rbp-C0h] BYREF
  size_t v11[66]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR FileName[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR v13[264]; // [rsp+488h] [rbp+380h] BYREF
  WCHAR v14[264]; // [rsp+698h] [rbp+590h] BYREF
  WCHAR v15[264]; // [rsp+8A8h] [rbp+7A0h] BYREF

  ppszPath[2] = (PWSTR)-2LL;
  Value = (WCHAR *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = (WCHAR *)&TlsValue;
    LODWORD(TlsValue) = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ppszPath[1] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v1 = 5 * *(_DWORD *)Value;
    if ( v1 > 0x1E1 )
      v2 = 0LL;
    else
      v2 = 479LL - v1;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v2]);
  }
  memset_0(v11, 0, 0x208uLL);
  memset_0(FileName, 0, 0x208uLL);
  memset_0(v14, 0, 0x208uLL);
  memset_0(v13, 0, 0x208uLL);
  memset_0(v15, 0, 0x208uLL);
  ppszPath[0] = 0LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, ppszPath);
  if ( v3 >= 0 )
  {
    v3 = StringCchCopyW((unsigned __int16 *)v11, 0x104uLL, (const unsigned __int16 *)ppszPath[0]);
    if ( v3 >= 0 )
    {
      v3 = StringCchCatW((unsigned __int16 *)v11, 260LL, (size_t *)L"\\microsoft\\InputMethod\\chs\\");
      if ( v3 >= 0 )
      {
        v3 = StringCchCatW((unsigned __int16 *)FileName, 260LL, v11);
        if ( v3 >= 0 )
        {
          v3 = StringCchCatW((unsigned __int16 *)v14, 260LL, v11);
          if ( v3 >= 0 )
          {
            v3 = StringCchCatW((unsigned __int16 *)v13, 260LL, v11);
            if ( v3 >= 0 )
            {
              v3 = StringCchCatW((unsigned __int16 *)v15, 260LL, v11);
              if ( v3 >= 0 )
              {
                v3 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)L"ChsPinyinIH.dat");
                if ( v3 >= 0 )
                {
                  v3 = StringCchCatW((unsigned __int16 *)v14, 260LL, (size_t *)L"ChsPinyinUDL.dat");
                  if ( v3 >= 0 )
                  {
                    v3 = StringCchCatW((unsigned __int16 *)v13, 260LL, (size_t *)L"ChsPinyinUDL.dat.bak");
                    if ( v3 >= 0 )
                    {
                      v3 = StringCchCatW((unsigned __int16 *)v15, 260LL, (size_t *)L"ChsPinyinUDL.xml");
                      if ( v3 >= 0
                        && (GetFileAttributesW(FileName) != -1
                         && (GetFileAttributesW(FileName) == -1 || !DeleteFileW(FileName))
                         || GetFileAttributesW(v14) != -1 && (GetFileAttributesW(v14) == -1 || !DeleteFileW(v14))
                         || GetFileAttributesW(v13) != -1 && (GetFileAttributesW(v13) == -1 || !DeleteFileW(v13))
                         || GetFileAttributesW(v15) != -1 && (GetFileAttributesW(v15) == -1 || !DeleteFileW(v15))) )
                      {
                        v3 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v7 = v3;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v5],
      v7);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
  return (unsigned int)v3;
}
