/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009C3E0
 * Callers:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180076274 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007707C (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x18009C074 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::WideStringStream *v5; // rax
  Microsoft::Diagnostics::WideStringStream *v6; // rax
  Microsoft::Diagnostics::ConditionalTimer *v7; // rcx
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  _OWORD v12[2]; // [rsp+38h] [rbp-19h] BYREF
  int v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  _BYTE v15[48]; // [rsp+68h] [rbp+17h] BYREF

  v14 = -2LL;
  RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 10);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v15);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v15,
               L"TimerConfig: ",
               0xDuLL);
  v4 = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  v5 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, v4, *((_QWORD *)this + 3));
  v6 = Microsoft::Diagnostics::WideStringStream::AppendString(v5, L" Over: ", 7uLL);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, v2 != 0);
  if ( v2 )
  {
    v8 = (__int128 *)*((_QWORD *)this + 10);
    v9 = *v8;
    v10 = v8[1];
    v11 = *((_DWORD *)v8 + 8);
  }
  else
  {
    v9 = *(_OWORD *)((char *)this + 40);
    v10 = *(_OWORD *)((char *)this + 56);
    v11 = *((_DWORD *)this + 18);
  }
  v13 = v11;
  v12[1] = v10;
  v12[0] = v9;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v7,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)v12,
    (struct Microsoft::Diagnostics::WideStringStream *)v15);
  Microsoft::Diagnostics::BlackBox::LogTimerEvent((__int64)&xmmword_18026E8A8, (__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v15);
}
