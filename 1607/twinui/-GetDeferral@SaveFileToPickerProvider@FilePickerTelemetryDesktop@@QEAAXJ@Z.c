/*
 * XREFs of ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x18047BE58
 * Callers:
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18047B810 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047CE20 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180467760 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
        FilePickerTelemetryDesktop::SaveFileToPickerProvider *this,
        int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = (const struct _TlgProvider_t *)*((_QWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      v10 = 0;
      v8 = &v6;
      v6 = a2;
      v9 = 4;
      TlgWrite(v5, &unk_180695819, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
