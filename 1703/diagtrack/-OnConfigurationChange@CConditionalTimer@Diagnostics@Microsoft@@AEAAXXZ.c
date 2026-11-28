/*
 * XREFs of ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50
 * Callers:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditionalTimer@23@@Z @ 0x1800ECD34 (-AddTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBGAEBUConfig@CConditional.c)
 *     ?ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z @ 0x1800ECE04 (-ClearTimerApiOverride@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?AddConfigToStream@CConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVCWideStringStream@23@@Z @ 0x18000CD34 (-AddConfigToStream@CConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVCWideStringS.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::CConditionalTimer *this)
{
  __int64 v2; // rdi
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  Microsoft::Diagnostics::CConditionalTimer *v7; // rcx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // eax
  __int128 *v11; // rax
  _OWORD v12[2]; // [rsp+38h] [rbp-19h] BYREF
  int v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  _BYTE v15[48]; // [rsp+68h] [rbp+17h] BYREF

  v14 = -2LL;
  RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 10);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v15);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v15,
               L"TimerConfig: ",
               0xDuLL);
  v4 = (const unsigned __int16 *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v4, *((_QWORD *)this + 3));
  v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L" Over: ", 7uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v6);
  if ( v2 )
  {
    v11 = (__int128 *)*((_QWORD *)this + 10);
    v8 = *v11;
    v9 = v11[1];
    v10 = *((_DWORD *)v11 + 8);
  }
  else
  {
    v8 = *(_OWORD *)((char *)this + 40);
    v9 = *(_OWORD *)((char *)this + 56);
    v10 = *((_DWORD *)this + 18);
  }
  v13 = v10;
  v12[1] = v9;
  v12[0] = v8;
  Microsoft::Diagnostics::CConditionalTimer::AddConfigToStream(
    v7,
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v12,
    (struct Microsoft::Diagnostics::CWideStringStream *)v15);
  Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v15);
  std::wstring::_Tidy_deallocate_only(v15);
}
