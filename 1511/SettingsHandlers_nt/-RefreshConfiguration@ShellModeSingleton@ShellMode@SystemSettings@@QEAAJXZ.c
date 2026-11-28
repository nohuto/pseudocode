/*
 * XREFs of ?RefreshConfiguration@ShellModeSingleton@ShellMode@SystemSettings@@QEAAJXZ @ 0x180005FE0
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180004850 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSingleton::RefreshConfiguration(
        SystemSettings::ShellMode::ShellModeSingleton *this)
{
  DWORD v1; // ebx
  SystemSettings::ShellMode::ShellModeSingleton **Value; // rdi
  unsigned int v3; // esi
  unsigned int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r14
  SystemSettings::ShellMode::ShellModeSingleton *TlsValue; // [rsp+60h] [rbp+8h] BYREF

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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      10,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_180291410[v6],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton);
  }
  v3 = (*(__int64 (__fastcall **)(__int64 *))(SystemSettings::ShellMode::g_ShellModeSingleton + 8))(&SystemSettings::ShellMode::g_ShellModeSingleton);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = (unsigned int)(5 * *(_DWORD *)Value);
    if ( (unsigned int)v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479 - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_180291410[v8],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton,
      v3);
  }
  --*(_DWORD *)Value;
  if ( v1 != -1 && TlsGetValue(v1) )
    TlsSetValue(v1, 0LL);
  return v3;
}
