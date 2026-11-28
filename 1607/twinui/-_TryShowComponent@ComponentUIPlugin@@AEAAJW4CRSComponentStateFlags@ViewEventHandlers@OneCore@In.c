/*
 * XREFs of ?_TryShowComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@56@@Z @ 0x180306230
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180305100 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180305A00 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_TryShowComponent(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 3) == 3 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 120LL))(a3, 4LL);
  return result;
}
