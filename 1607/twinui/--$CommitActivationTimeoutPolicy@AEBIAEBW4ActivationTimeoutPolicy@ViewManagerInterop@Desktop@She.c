/*
 * XREFs of ??$CommitActivationTimeoutPolicy@AEBIAEBW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@ViewManagerInteropTraceLogging@@SAXAEBIAEBW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180128624
 * Callers:
 *     ?CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ @ 0x18011E0A0 (-CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::CommitActivationTimeoutPolicy<unsigned int const &,enum Windows::Internal::Shell::Desktop::ViewManagerInterop::ActivationTimeoutPolicy const &>(
        int *a1,
        int *a2)
{
  struct ViewManagerInteropLogging *v4; // rax
  __int64 v5; // r10
  REGHANDLE v6; // rcx
  int v8; // [rsp+30h] [rbp-19h] BYREF
  int v9; // [rsp+34h] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-11h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v12; // [rsp+58h] [rbp+Fh]
  int v13; // [rsp+5Ch] [rbp+13h]
  void *v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+6Ch] [rbp+23h]
  int *v17; // [rsp+70h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+2Fh]
  int *v19; // [rsp+80h] [rbp+37h]
  __int64 v20; // [rsp+88h] [rbp+3Fh]

  v4 = ViewManagerInteropLogging::Instance();
  v5 = *((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v8 = *a1;
    v18 = 4LL;
    v17 = &v8;
    v9 = *a2;
    v19 = &v9;
    v20 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v5 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A029F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v6 = *(_QWORD *)(v5 + 32);
    EventDescriptor.Keyword = 0LL;
    v12 = *UserData;
    v14 = &unk_1806A02AA;
    v13 = 2;
    v15 = 74;
    v16 = 1;
    LODWORD(v4) = EventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v4;
}
