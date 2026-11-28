/*
 * XREFs of ??$TraceDbgMsg@AEAY0BM@$$CBGPEAUHSTRING__@@AEAK@DisplayPickerHelperTelemetry@@SAXAEAY0BM@$$CBG$$QEAPEAUHSTRING__@@AEAK@Z @ 0x18049CA84
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18049CBD8 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x18049CB74 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18049CD34 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 */

void __fastcall DisplayPickerHelperTelemetry::TraceDbgMsg<unsigned short const (&)[28],HSTRING__ *,unsigned long &>(
        const unsigned __int16 (*<args_1>)[28],
        HSTRING__ **<args_2>,
        unsigned int *<args_0>)
{
  _DWORD *v5; // rdx
  wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer v6; // [rsp+20h] [rbp-10h] BYREF
  const unsigned __int16 *fPending; // [rsp+60h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  fPending = (const unsigned __int16 *)<args_1>;
  InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    v6.m_pSelf = (wil::details::static_lazy<DisplayPickerHelperTelemetry> *)&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180636900;
    qword_180636900 = (__int64)ImmersiveIconsLogging::`vftable';
    atexit((int (__fastcall *)())lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
    v6.m_flags = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(&v6);
  }
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v5 && *v5 )
  {
    InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
    if ( (_DWORD)fPending )
    {
      v6.m_pSelf = (wil::details::static_lazy<DisplayPickerHelperTelemetry> *)&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
      Context = &qword_180636900;
      qword_180636900 = (__int64)ImmersiveIconsLogging::`vftable';
      atexit((int (__fastcall *)())lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
      v6.m_flags = 0;
      wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(&v6);
    }
    DisplayPickerHelperTelemetry::TraceDbgMsg_(
      (DisplayPickerHelperTelemetry *)Context,
      L"DisconnectDisplay(%ls, %d) ",
      *<args_2>,
      *<args_0>,
      v6.m_pSelf);
  }
}
