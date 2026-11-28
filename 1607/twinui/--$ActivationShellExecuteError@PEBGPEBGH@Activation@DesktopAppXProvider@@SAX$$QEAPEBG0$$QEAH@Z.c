/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGH@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAH@Z @ 0x1802FAD34
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@DesktopAppXProvider@@KAPEAV1@XZ @ 0x1802FD154 (-Instance@DesktopAppXProvider@@KAPEAV1@XZ.c)
 */

char __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        __int64 a3)
{
  struct DesktopAppXProvider *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v6 = DesktopAppXProvider::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      v14 = 0;
      v12 = a3;
      v13 = 4;
      LOBYTE(v6) = TlgWrite(v7, &unk_180684EE7, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
