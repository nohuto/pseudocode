/*
 * XREFs of ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBEK@Z @ 0x180064980
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800667FC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801249D8 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailure.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned int v8; // r8d
  __int128 v10; // [rsp+28h] [rbp-69h]
  __int128 v11; // [rsp+48h] [rbp-49h] BYREF
  __int64 v12; // [rsp+58h] [rbp-39h]
  __int64 v13; // [rsp+68h] [rbp-29h]
  __int128 v14; // [rsp+78h] [rbp-19h] BYREF
  __int64 v15; // [rsp+88h] [rbp-9h]
  _BYTE v16[48]; // [rsp+98h] [rbp+7h] BYREF

  v13 = -2LL;
  v3 = a3;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
  if ( (_DWORD)v3 )
  {
    *(_QWORD *)&v10 = 1LL;
    WORD4(v10) = 48;
    v11 = v10;
    v12 = 0LL;
    *(_QWORD *)&v10 = 0x100000000LL;
    WORD4(v10) = 32;
    v14 = v10;
    v15 = 0LL;
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v16, (__int64)&v14);
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, (__int64)&v11);
    do
    {
      *(_QWORD *)&v10 = 2LL;
      WORD4(v10) = 32;
      v11 = v10;
      v12 = 2LL;
      v7 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                         (__int64)v16,
                                                         (__int64)&v11);
      Microsoft::Diagnostics::WideStringStream::operator<<(v7, v8);
      ++a2;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v16,
      L"-- Warning: buffer empty --",
      0x1BuLL);
  }
  std::wstring::wstring(a1);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return a1;
}
