/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180483C1C
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x180484D30 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Microsoft::WRL::Callback_IPopupEventHandler_CWakeUI_IPopupWindow_____ptr64__::_2_::ComObject::ComObject @ 0x180483F20 (_Microsoft--WRL--Callback_IPopupEventHandler_CWakeUI_IPopupWindow_____ptr64__--_2_--ComObject--C.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v5; // rbx
  LPVOID v7; // rax
  __int64 *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v7 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v9 = *a3;
    v5 = Microsoft::WRL::Callback_IPopupEventHandler_CWakeUI_IPopupWindow_____ptr64__::_2_::ComObject::ComObject(
           v7,
           a2,
           &v9);
  }
  result = a1;
  *a1 = v5;
  return result;
}
