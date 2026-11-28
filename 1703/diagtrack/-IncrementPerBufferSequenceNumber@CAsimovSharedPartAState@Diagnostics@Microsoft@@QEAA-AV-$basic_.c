/*
 * XREFs of ?IncrementPerBufferSequenceNumber@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@W4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800D7B2C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::IncrementPerBufferSequenceNumber(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        unsigned __int8 a6)
{
  __int64 v6; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // r15
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int16 *v17; // rdx
  _QWORD v19[6]; // [rsp+30h] [rbp-88h] BYREF

  v6 = a3;
  v9 = (unsigned int)a4;
  v10 = (unsigned int)a5;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
  v11 = (unsigned int)v6;
  v12 = (unsigned __int16 *)(&Microsoft::Diagnostics::CAsimovSharedPartAState::k_storageBufferTypeStrings)[v6];
  v13 = -1LL;
  v14 = -1LL;
  do
    ++v14;
  while ( v12[v14] );
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, v12, v14);
  v15 = (unsigned __int16 *)(&Microsoft::Diagnostics::CAsimovSharedPartAState::k_latencyStrings)[v9];
  v16 = -1LL;
  do
    ++v16;
  while ( v15[v16] );
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, v15, v16);
  v17 = (unsigned __int16 *)(&Microsoft::Diagnostics::CAsimovSharedPartAState::k_persistenceStrings)[v10];
  do
    ++v13;
  while ( v17[v13] );
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, v17, v13);
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v19, L":", 1uLL);
  _InterlockedExchangeAdd64(
    (volatile signed __int64 *)(a1 + 8 * (a6 + 2 * (v10 + 2 * (v11 + v9 + 2 * v11))) + 6280),
    1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)v19);
  std::wstring::wstring(a2, v19);
  std::wstring::_Tidy_deallocate_only((__int64)v19);
  return a2;
}
