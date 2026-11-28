/*
 * XREFs of ?_StartTrace@CETWListener@@AEAAJI@Z @ 0x1805B05B0
 * Callers:
 *     ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B017C (-StartListener@CETWListener@@QEAAJAEBV-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801663F4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

signed int __fastcall CETWListener::_StartTrace(CETWListener *this, unsigned int a2)
{
  __int64 v3; // rsi
  void *v4; // rcx
  _EVENT_TRACE_PROPERTIES *v5; // rax
  _EVENT_TRACE_PROPERTIES *v6; // rbx
  signed int result; // eax
  ULONG64 *v8; // rcx
  const WCHAR *v9; // rdx

  v3 = 56LL * a2;
  v4 = *(void **)((char *)this + v3);
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  v5 = (_EVENT_TRACE_PROPERTIES *)operator new[]((DirectUI *)0x178, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  *(_QWORD *)((char *)this + v3) = v5;
  memset_0(v5, 0, 0x178uLL);
  v6->LogFileNameOffset = 0;
  v6->Wnode.BufferSize = 376;
  v8 = (ULONG64 *)((char *)this + v3 + 32);
  v6->Wnode.Flags = 0x20000;
  v6->LogFileMode = 256;
  v6->LoggerNameOffset = 120;
  v6->FlushTimer = 1;
  v9 = *(const WCHAR **)((char *)this + v3 + 8);
  *v8 = -1LL;
  result = StartTraceW(v8, v9, v6);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
