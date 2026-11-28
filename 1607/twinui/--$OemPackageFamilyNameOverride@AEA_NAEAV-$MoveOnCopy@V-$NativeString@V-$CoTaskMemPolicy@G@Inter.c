/*
 * XREFs of ??$OemPackageFamilyNameOverride@AEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QEAAXAEA_NAEAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B38B8
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1804BAB60 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x1804BCA34 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x1804BB434 (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 */

char __fastcall ClickNoteLogTelemetry::Screenshot::OemPackageFamilyNameOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3)
{
  struct ClickNoteLogging *v6; // rax
  const WCHAR *v7; // rdx
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  int v13; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v14[16]; // [rsp+60h] [rbp-28h] BYREF

  v6 = ClickNoteLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v13 = 0;
      v7 = *a3;
      v11 = a2;
      v12 = 1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v7);
      LOBYTE(v6) = TlgWrite(
                     v8,
                     &unk_180697A4B,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
