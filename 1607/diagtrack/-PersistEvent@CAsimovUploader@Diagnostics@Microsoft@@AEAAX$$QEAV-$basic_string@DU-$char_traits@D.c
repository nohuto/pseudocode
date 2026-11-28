/*
 * XREFs of ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C83C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C96C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     Template_zll @ 0x180088F6C (Template_zll.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::PersistEvent(
        __int64 a1,
        __int64 *a2,
        char a3,
        char a4,
        __int64 a5,
        Microsoft::Diagnostics::CRingBufferEventStore *a6)
{
  int v8; // r14d
  _QWORD *v10; // rax
  int v11; // edx
  int v12; // ecx
  _QWORD *v13; // r8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h]
  _QWORD v17[2]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-39h]
  unsigned __int64 v19; // [rsp+58h] [rbp-31h]
  _QWORD v20[4]; // [rsp+60h] [rbp-29h] BYREF

  v16 = -2LL;
  v8 = (int)a2;
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    v10 = (_QWORD *)Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v20, a2, 0xFDE9u);
    std::wstring::operator=(v17, v10);
    std::wstring::_Tidy(v20, 1, 0LL);
  }
  Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(a1, v8, a3, a4, a5, a6);
  if ( v18 && (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    v13 = v17;
    if ( v19 >= 8 )
      LODWORD(v13) = v17[0];
    Template_zll(v12, v11, (_DWORD)v13, a3, a4);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64((volatile __int64 *)(a1 + 72), *(_QWORD *)&SystemTimeAsFileTime);
  return std::wstring::_Tidy(v17, 1, 0LL);
}
