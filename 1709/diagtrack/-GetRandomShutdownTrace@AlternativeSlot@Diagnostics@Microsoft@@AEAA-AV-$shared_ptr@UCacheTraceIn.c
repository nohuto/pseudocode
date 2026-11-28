/*
 * XREFs of ?GetRandomShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180111A7C
 * Callers:
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180112F38 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800EB218 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012927C (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::AlternativeSlot::GetRandomShutdownTrace(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  _QWORD **v7; // rcx
  _QWORD *i; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+70h] [rbp-38h]
  int v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+7Ch] [rbp-2Ch]
  __int64 v17; // [rsp+80h] [rbp-28h]
  int v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(unsigned int *)(a1 + 540);
  v5 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v4;
  v6 = 0LL;
  v7 = *(_QWORD ***)(a1 + 272);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    if ( v6 == v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2);
      break;
    }
    ++v6;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
  {
    v14 = *a2;
    v15 = 16;
    v16 = 0;
    v17 = v14 + 40;
    v18 = 8;
    v19 = 0;
    TlgWrite(v9, &unk_1801E84F7, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
