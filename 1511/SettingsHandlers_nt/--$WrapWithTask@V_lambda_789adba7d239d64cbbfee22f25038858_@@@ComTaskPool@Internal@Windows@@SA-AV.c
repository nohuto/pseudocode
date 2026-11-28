/*
 * XREFs of ??$WrapWithTask@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_789adba7d239d64cbbfee22f25038858_@@@Z @ 0x1801A6C30
 * Callers:
 *     ?SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801A8A60 (-SetValue@CBluetoothQuickAction@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Win.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_789adba7d239d64cbbfee22f25038858_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_789adba7d239d64cbbfee22f25038858_@@@Z @ 0x1801A6868 (--$Make@V-$CTaskWrapper@V_lambda_789adba7d239d64cbbfee22f25038858_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_789adba7d239d64cbbfee22f25038858_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_789adba7d239d64cbbfee22f25038858_>,_lambda_789adba7d239d64cbbfee22f25038858_ const &>(&v7);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
