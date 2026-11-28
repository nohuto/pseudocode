/*
 * XREFs of ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18004F298
 * Callers:
 *     ??0EndpointState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18004FAC0 (--0EndpointState@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18004E5AC (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_WORD *)(a2 + 32) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 7LL;
  *(_WORD *)(a2 + 64) = 0;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_WORD *)(a1 + 100) = *(_WORD *)(a2 + 100);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0LL;
  *(_QWORD *)(a2 + 128) = 7LL;
  *(_WORD *)(a2 + 104) = 0;
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a2 + 136) = 0LL;
  v4 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a1 + 144) = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 152),
    a2 + 152);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 376),
    a2 + 376);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 600),
    a2 + 600);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 824),
    a2 + 824);
  *(_QWORD *)(a1 + 1048) = *(_QWORD *)(a2 + 1048);
  *(_BYTE *)(a1 + 1056) = *(_BYTE *)(a2 + 1056);
  return a1;
}
