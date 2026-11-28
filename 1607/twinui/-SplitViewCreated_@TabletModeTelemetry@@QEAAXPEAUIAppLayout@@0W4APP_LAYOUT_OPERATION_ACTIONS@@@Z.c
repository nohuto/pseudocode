/*
 * XREFs of ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x180041738
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall TabletModeTelemetry::SplitViewCreated_(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rax
  struct WindowManagementLogging *v7; // rax
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  bool v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]

  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 80LL);
  if ( v6 == CAppLayout::GetItemCountOfType )
    LODWORD(v7) = CAppLayout::GetItemCountOfType(a3, 1LL);
  else
    LODWORD(v7) = v6(a3, 1LL);
  if ( (_DWORD)v7 == 2 )
  {
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
    if ( (_DWORD)v7 == 1 )
    {
      v11 = (a4 & 0x10) != 0;
      v7 = WindowManagementLogging::Instance();
      v8 = (const struct _TlgProvider_t *)*((_QWORD *)v7 + 1);
      if ( *(_DWORD *)v8 > 5u )
      {
        LOBYTE(v7) = TlgKeywordOn(v8, 0x200000000000uLL);
        if ( (_BYTE)v7 )
        {
          v15 = 0;
          v13 = &v11;
          v14 = 1;
          LOBYTE(v7) = TlgWrite(v9, &unk_18069B47E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return (char)v7;
}
