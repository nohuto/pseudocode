/*
 * XREFs of ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1803F6A3C
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1803F7A54 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_ @ 0x1803F6B74 (Microsoft--WRL--Details--InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d9301972.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // rbx
  LPVOID v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]

  v3 = *a3;
  v8 = a2;
  v5 = 0LL;
  v9 = v3;
  v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v5 = Microsoft::WRL::Details::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_::InvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721__1_1_(
           v6,
           &v8);
  *a1 = v5;
  return a1;
}
