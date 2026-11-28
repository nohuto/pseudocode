/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18004FAA0
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *file,
        const char *function,
        unsigned int lineNumber,
        const char *format,
        va_list argList)
{
  va_list v7; // r14
  __int64 v8; // rbx
  __int64 v10; // r10
  const char *v11; // rcx
  __int64 v12; // rax
  const char *v13; // rdx
  REGHANDLE v15; // rcx
  void *v16; // r8
  int fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *p_TlgEvtMetaSize; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+6Ch] [rbp-94h]
  const char *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h]
  int v26; // [rsp+7Ch] [rbp-84h]
  unsigned int *v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  const char *v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  wchar_t *v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  WCHAR WideCharStr[512]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Buffer[2048]; // [rsp+4B0h] [rbp+3B0h] BYREF
  unsigned int v37; // [rsp+14F8h] [rbp+13F8h] BYREF

  v37 = lineNumber;
  v7 = argList;
  v8 = -1LL;
  if ( format && MultiByteToWideChar(0, 0, format, -1, WideCharStr, 512) )
    _vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, WideCharStr, v7);
  else
    Buffer[0] = 0;
  InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180635F68;
    stru_180635F68.__vftable = (wil::TraceLoggingProvider_vtbl *)InputDial::InputDialTraceProvider::`vftable';
    qword_180635F80 = (_TlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit((void (__fastcall *)())lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180635F68, qword_180635F80, v16);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &stru_180635F68);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    v11 = &byte_18052EF03;
    LODWORD(v12) = 0;
    v13 = &byte_18052EF03;
    if ( file )
    {
      v13 = file;
      v12 = -1LL;
      do
        ++v12;
      while ( file[v12] );
    }
    v24 = v13;
    v25 = v12 + 1;
    v27 = &v37;
    LODWORD(v12) = 0;
    v26 = 0;
    v28 = 4LL;
    if ( function )
    {
      v11 = function;
      v12 = -1LL;
      do
        ++v12;
      while ( function[v12] );
    }
    v29 = v11;
    v30 = v12 + 1;
    v31 = 0;
    while ( Buffer[++v8] != 0 )
      ;
    v34 = 0;
    v32 = Buffer;
    v33 = 2 * v8 + 2;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&`InputDial::InputDialTraceProvider::InfoV_'::`9'::_TlgEvent._TlgLevel;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&`InputDial::InputDialTraceProvider::InfoV_'::`9'::_TlgEvent._TlgChannel
                                    - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v15 = *(_QWORD *)(v10 + 32);
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    p_TlgEvtMetaSize = &`InputDial::InputDialTraceProvider::InfoV_'::`9'::_TlgEvent._TlgEvtMetaSize;
    UserData.Reserved = 2;
    v22 = 45;
    v23 = 1;
    EventWriteTransfer(v15, &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
}
