/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x18048A414
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x18048B7BC (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18048A7A8 @ 0x18048A7A8 (sub_18048A7A8.c)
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
  v7 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v9 = *a3;
    v5 = sub_18048A7A8(v7, a2, &v9);
  }
  result = a1;
  *a1 = v5;
  return result;
}
