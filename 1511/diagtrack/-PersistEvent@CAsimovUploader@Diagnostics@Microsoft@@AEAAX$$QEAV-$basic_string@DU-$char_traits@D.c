/*
 * XREFs of ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18004003C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     Template_zll @ 0x180089494 (Template_zll.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::PersistEvent(__int64 a1, __int64 *a2, char a3, char a4)
{
  void *v8; // rax
  __int64 v9; // rdx
  int v10; // edx
  int v11; // ecx
  _QWORD *v12; // r8
  __int64 v13; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+38h] [rbp-31h]
  _DWORD v17[4]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-19h]
  unsigned __int64 v19; // [rsp+58h] [rbp-11h]
  _BYTE v20[32]; // [rsp+60h] [rbp-9h] BYREF

  v16 = -2LL;
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    v8 = (void *)Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v20, a2);
    std::wstring::operator=(v17, v8);
    LOBYTE(v9) = 1;
    std::wstring::_Tidy(v20, v9, 0LL);
  }
  Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(a1, (__int64)a2, a3, a4);
  if ( v18 && (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    v12 = v17;
    if ( v19 >= 8 )
      LODWORD(v12) = v17[0];
    Template_zll(v11, v10, (_DWORD)v12, a3, a4);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64((volatile __int64 *)(a1 + 6864), *(_QWORD *)&SystemTimeAsFileTime);
  LOBYTE(v13) = 1;
  return std::wstring::_Tidy(v17, v13, 0LL);
}
