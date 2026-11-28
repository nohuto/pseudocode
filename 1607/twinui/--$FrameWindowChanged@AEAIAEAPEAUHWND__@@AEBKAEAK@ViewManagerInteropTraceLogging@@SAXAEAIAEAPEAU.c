/*
 * XREFs of ??$FrameWindowChanged@AEAIAEAPEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEAUHWND__@@AEBKAEAK@Z @ 0x18018E2FC
 * Callers:
 *     ?SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z @ 0x18011DAE0 (-SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

int __fastcall ViewManagerInteropTraceLogging::FrameWindowChanged<unsigned int &,HWND__ * &,unsigned long const &,unsigned long &>(
        int *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  struct ViewManagerInteropLogging *v8; // rax
  __int64 v9; // r10
  REGHANDLE v10; // rcx
  int v12; // [rsp+38h] [rbp-39h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-19h] BYREF
  int v16; // [rsp+60h] [rbp-11h]
  int v17; // [rsp+64h] [rbp-Dh]
  void *v18; // [rsp+68h] [rbp-9h]
  int v19; // [rsp+70h] [rbp-1h]
  int v20; // [rsp+74h] [rbp+3h]
  int *v21; // [rsp+78h] [rbp+7h]
  __int64 v22; // [rsp+80h] [rbp+Fh]
  __int64 *v23; // [rsp+88h] [rbp+17h]
  __int64 v24; // [rsp+90h] [rbp+1Fh]
  __int64 v25; // [rsp+98h] [rbp+27h]
  __int64 v26; // [rsp+A0h] [rbp+2Fh]
  __int64 v27; // [rsp+A8h] [rbp+37h]
  __int64 v28; // [rsp+B0h] [rbp+3Fh]

  v8 = ViewManagerInteropLogging::Instance();
  v9 = *((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v12 = *a1;
    v21 = &v12;
    v13 = *a2;
    v23 = &v13;
    v22 = 4LL;
    v24 = 8LL;
    v25 = a3;
    v26 = 4LL;
    v27 = a4;
    v28 = 4LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806A024B - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    v16 = *UserData;
    v18 = &unk_1806A0256;
    v17 = 2;
    v19 = 72;
    v20 = 1;
    LODWORD(v8) = EventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v8;
}
