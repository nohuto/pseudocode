/*
 * XREFs of ?RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ @ 0x180010430
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18000ECB0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSingleton::RefreshConfiguration(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  DWORD v1; // ebx
  SystemSettings::ShellMode::ShellModeSingleton **Value; // rdi
  const char *v3; // rdx
  unsigned int v4; // ebp
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rsi
  SystemSettings::ShellMode::ShellModeSingleton *TlsValue; // [rsp+50h] [rbp+8h] BYREF

  TlsValue = this;
  v1 = -1;
  Value = (SystemSettings::ShellMode::ShellModeSingleton **)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v1 = __g_tracingTlsSlot;
    LODWORD(TlsValue) = 0;
    Value = &TlsValue;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*(_DWORD *)Value;
  v3 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v7],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton);
  }
  v4 = (*(__int64 (__fastcall **)(__int64 *, const char *))(SystemSettings::ShellMode::g_ShellModeSingleton + 8))(
         &SystemSettings::ShellMode::g_ShellModeSingleton,
         v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v9],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton,
      v4);
  }
  --*(_DWORD *)Value;
  if ( v1 != -1 && TlsGetValue(v1) )
    TlsSetValue(v1, 0LL);
  return v4;
}
