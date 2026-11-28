/*
 * XREFs of ?ConvertBufferToHexString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x18009F7CC
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800A1670 (-GetValueFromRegKeyQueryResult@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180127650 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertBufferToHexString(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  __int128 v9; // [rsp+28h] [rbp-69h]
  __int128 v10; // [rsp+48h] [rbp-49h] BYREF
  __int64 v11; // [rsp+58h] [rbp-39h]
  __int64 v12; // [rsp+68h] [rbp-29h]
  __int128 v13; // [rsp+78h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp-9h]
  _QWORD v15[6]; // [rsp+98h] [rbp+7h] BYREF

  v12 = -2LL;
  v3 = a3;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v15);
  if ( (_DWORD)v3 )
  {
    *(_QWORD *)&v9 = 1LL;
    WORD4(v9) = 48;
    v10 = v9;
    v11 = 0LL;
    *(_QWORD *)&v9 = 0x100000000LL;
    WORD4(v9) = 32;
    v13 = v9;
    v14 = 0LL;
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v15, (__int64)&v13);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (__int64)&v10);
    do
    {
      *(_QWORD *)&v9 = 2LL;
      WORD4(v9) = 32;
      v10 = v9;
      v11 = 2LL;
      v7 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                          (__int64)v15,
                                                          (__int64)&v10);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
      ++a2;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v15,
      L"-- Warning: buffer empty --",
      0x1BuLL);
  }
  std::wstring::wstring(a1, v15);
  std::wstring::_Tidy(v15, 1, 0LL);
  return a1;
}
