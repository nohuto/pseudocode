/*
 * XREFs of ?GetRandomShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180148C7C
 * Callers:
 *     ?StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180149EC4 (-StartShutdownTrace@CAlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801325F0 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180145884 (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::CAlternativeSlot::GetRandomShutdownTrace(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *i; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v14; // [rsp+70h] [rbp-48h]
  int v15; // [rsp+78h] [rbp-40h]
  int v16; // [rsp+7Ch] [rbp-3Ch]
  __int64 v17; // [rsp+80h] [rbp-38h]
  int v18; // [rsp+88h] [rbp-30h]
  int v19; // [rsp+8Ch] [rbp-2Ch]

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = *(unsigned int *)(a1 + 604);
  v5 = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v4;
  v6 = 0LL;
  v7 = *(_QWORD **)(a1 + 352);
  for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*i )
  {
    if ( v6 == v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2, i + 3);
      break;
    }
    ++v6;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
  {
    v14 = *a2;
    v15 = 16;
    v16 = 0;
    v17 = v14 + 40;
    v18 = 8;
    v19 = 0;
    TlgWrite(v9, &unk_1801D15E7, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return a2;
}
