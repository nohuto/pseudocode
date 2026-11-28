/*
 * XREFs of ?DoCaptureState@CScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800B9C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetAllKnownScenarioIds@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x1800BA200 (-GetAllKnownScenarioIds@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::DoCaptureState(
        Microsoft::Diagnostics::CScenarioManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char *v5; // r14
  char *v6; // rdi
  const GUID *v7; // r8
  const GUID *v8; // r9
  char *v10; // rbx
  char *v11; // rcx
  char v12; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h]
  void *pData[4]; // [rsp+40h] [rbp-78h] BYREF
  char v15[32]; // [rsp+60h] [rbp-58h] BYREF
  char *v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+88h] [rbp-30h]
  int v18; // [rsp+8Ch] [rbp-2Ch]
  char *v19; // [rsp+90h] [rbp-28h]
  int v20; // [rsp+98h] [rbp-20h]
  int v21; // [rsp+9Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E825, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    v5 = (char *)this - 8;
    Microsoft::Diagnostics::CScenarioManager::GetAllKnownScenarioIds((char *)this - 8, pData);
    v11 = (char *)pData[0];
    v10 = (char *)pData[0];
    v6 = (char *)pData[1];
    while ( v10 != v6 )
    {
      LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)v5 + 65) + 64LL))(
                     *((_QWORD *)v5 + 65),
                     v10);
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v16 = v10;
        v17 = 16;
        v18 = 0;
        v12 = (char)v7;
        v19 = &v12;
        v20 = 1;
        v21 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E7A1, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)v15);
      }
      v10 += 16;
      v11 = (char *)pData[0];
    }
    if ( v11 )
      std::_Deallocate(v11, ((char *)pData[2] - (char *)v11) >> 4, 0x10uLL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD02,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v8);
  }
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E7F4, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
