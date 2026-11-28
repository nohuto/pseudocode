/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEK@Z @ 0x1800E4778
 * Callers:
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
        const void **a1,
        __int64 a2,
        unsigned int a3)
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
  const void *v15[6]; // [rsp+98h] [rbp+7h] BYREF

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
  std::wstring::_Tidy_deallocate_only((__int64)v15);
  return a1;
}
