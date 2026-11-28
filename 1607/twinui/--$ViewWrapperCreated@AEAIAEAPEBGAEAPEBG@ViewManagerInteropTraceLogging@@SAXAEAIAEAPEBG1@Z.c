/*
 * XREFs of ??$ViewWrapperCreated@AEAIAEAPEBGAEAPEBG@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEBG1@Z @ 0x180189E34
 * Callers:
 *     ?RuntimeClassInitialize@ViewWrapperBase@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z @ 0x18011C244 (-RuntimeClassInitialize@ViewWrapperBase@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::ViewWrapperCreated<unsigned int &,unsigned short const * &,unsigned short const * &>(
        int *a1,
        const WCHAR **a2,
        LPCWSTR *a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  int v7; // eax
  const WCHAR *v8; // rdx
  __int64 v9; // r10
  REGHANDLE v10; // rcx
  int v12; // [rsp+30h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-19h] BYREF
  int v15; // [rsp+58h] [rbp-11h]
  int v16; // [rsp+5Ch] [rbp-Dh]
  void *v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  _BYTE v23[16]; // [rsp+80h] [rbp+17h] BYREF
  _BYTE v24[16]; // [rsp+90h] [rbp+27h] BYREF

  v6 = ViewManagerInteropLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    v7 = *a1;
    v8 = *a2;
    v22 = 0;
    v12 = v7;
    v20 = &v12;
    v21 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v8);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, *a3);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A0376 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    v15 = *UserData;
    v17 = &unk_1806A0381;
    v16 = 2;
    v18 = 68;
    v19 = 1;
    LODWORD(v6) = EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v6;
}
