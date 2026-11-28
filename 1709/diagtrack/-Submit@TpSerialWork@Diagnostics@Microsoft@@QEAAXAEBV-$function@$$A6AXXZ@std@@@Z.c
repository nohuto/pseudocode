/*
 * XREFs of ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18008E848
 * Callers:
 *     ?EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081418 (-EnqueuePushNotificationWork@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A3794 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV-$shared_ptr@UDownl.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A383C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Buynode@AEBV?$function@$$A6AXXZ@std@@@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@PEAU21@0AEBV?$function@$$A6AXXZ@1@@Z @ 0x1800796F0 (--$_Buynode@AEBV-$function@$$A6AXXZ@std@@@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TpSerialWork::Submit(_Mtx_t a1, __int64 a2)
{
  int v4; // eax
  const char *v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = _Mtx_lock(a1);
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)a1 + 96) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      78LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v5);
    __debugbreak();
  }
  v6 = *((_QWORD *)a1 + 11);
  v7 = *((_QWORD *)a1 + 10);
  v8 = std::_List_buy<std::function<void (void)>>::_Buynode<std::function<void (void)> const &>(
         (__int64)retaddr,
         v7,
         *(_QWORD *)(v7 + 8),
         a2);
  v9 = *((_QWORD *)a1 + 11);
  if ( v9 == 0x333333333333332LL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)a1 + 11) = v9 + 1;
  *(_QWORD *)(v7 + 8) = v8;
  **(_QWORD **)(v8 + 8) = v8;
  v10 = _Mtx_unlock(a1);
  if ( v10 )
    std::_Throw_C_error(v10);
  if ( !v6 )
    SubmitThreadpoolWork(*((PTP_WORK *)a1 + 13));
}
