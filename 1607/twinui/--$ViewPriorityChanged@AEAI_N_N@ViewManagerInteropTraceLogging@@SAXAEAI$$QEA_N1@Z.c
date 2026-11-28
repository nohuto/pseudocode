/*
 * XREFs of ??$ViewPriorityChanged@AEAI_N_N@ViewManagerInteropTraceLogging@@SAXAEAI$$QEA_N1@Z @ 0x180127ADC
 * Callers:
 *     ?BoostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DE60 (-BoostPriority@ViewWrapperBase@@UEAAJXZ.c)
 *     ?UnboostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DF20 (-UnboostPriority@ViewWrapperBase@@UEAAJXZ.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::ViewPriorityChanged<unsigned int &,bool,bool>(
        int *a1,
        __int64 a2,
        __int64 a3)
{
  struct ViewManagerInteropLogging *v6; // rax
  __int64 v7; // r10
  REGHANDLE v8; // rcx
  int v10; // [rsp+38h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-9h] BYREF
  int v13; // [rsp+60h] [rbp-1h]
  int v14; // [rsp+64h] [rbp+3h]
  void *v15; // [rsp+68h] [rbp+7h]
  int v16; // [rsp+70h] [rbp+Fh]
  int v17; // [rsp+74h] [rbp+13h]
  int *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  __int64 v20; // [rsp+88h] [rbp+27h]
  __int64 v21; // [rsp+90h] [rbp+2Fh]
  __int64 v22; // [rsp+98h] [rbp+37h]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]

  v6 = ViewManagerInteropLogging::Instance();
  v7 = *((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    v10 = *a1;
    v18 = &v10;
    v19 = 4LL;
    v20 = a2;
    v21 = 1LL;
    v23 = 1LL;
    v22 = a3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A01FF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v8 = *(_QWORD *)(v7 + 32);
    EventDescriptor.Keyword = 0LL;
    v13 = *UserData;
    v15 = &unk_1806A020A;
    v17 = 1;
    v14 = 2;
    v16 = 64;
    LODWORD(v6) = EventWriteTransfer(v8, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v6;
}
