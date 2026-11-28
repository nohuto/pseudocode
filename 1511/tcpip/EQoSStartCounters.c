/*
 * XREFs of EQoSStartCounters @ 0x1C01DED18
 * Callers:
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 EQoSStartCounters()
{
  NTSTATUS v0; // ebx
  int v2; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v3; // [rsp+28h] [rbp-38h]
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-30h] BYREF

  v2 = 2490404;
  v3 = L"Network QoS Policy";
  memset(&Info, 0, sizeof(Info));
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`RegisterPolicyCounterSet'::`2'::Descriptors;
  Info.Version = 256;
  Info.Callback = (PPCW_CALLBACK)EQoSpCounterSetCallback;
  Info.CounterCount = 6;
  Info.Name = (PCUNICODE_STRING)&v2;
  v0 = PcwRegister(&PolicyCounterSet, &Info);
  if ( v0 >= 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_5eec84e7e4095bb6f008554c7ddf110f_Traceguids, v0);
  }
  return (unsigned int)v0;
}
