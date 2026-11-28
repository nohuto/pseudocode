/*
 * XREFs of ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F52F4
 * Callers:
 *     ?OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F56F0 (-OnTraceExpiry@CAotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1800F6174 (-StartSlotTraceImpl@CAotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GenerateRandomULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800DDCD0 (-GenerateRandomULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F14A0 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::CAotSlot::GetRandomAot(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+70h] [rbp-38h]
  int v13; // [rsp+78h] [rbp-30h]
  int v14; // [rsp+7Ch] [rbp-2Ch]
  __int64 v15; // [rsp+80h] [rbp-28h]
  int v16; // [rsp+88h] [rbp-20h]
  int v17; // [rsp+8Ch] [rbp-1Ch]

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(unsigned int *)(a1 + 376);
  v5 = Microsoft::Diagnostics::Utils::GenerateRandomULL() % v4;
  v8 = 0LL;
  v9 = *(_QWORD **)(a1 + 224);
  while ( 1 )
  {
    v9 = (_QWORD *)*v9;
    if ( v9 == *(_QWORD **)(a1 + 224) )
      break;
    if ( v8 == v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2, v9 + 3);
      break;
    }
    ++v8;
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100002) != 0
    && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
  {
    v12 = *a2;
    v13 = 16;
    v14 = 0;
    v15 = v12 + 16;
    v16 = 8;
    v17 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180171376, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
