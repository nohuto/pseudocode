/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_fc481c51c2211580804b1bdabf5172a8__void_ @ 0x18000A5AC
 * Callers:
 *     ?EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081418 (-EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_fc481c51c2211580804b1bdabf5172a8__void_(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1801B3730;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
