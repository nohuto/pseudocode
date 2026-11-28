/*
 * XREFs of ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18004C0C0
 * Callers:
 *     ??$QueueTaskWithDelay@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_b199799165384f8a38488a1f6beb366b_@@@Z @ 0x18003CEF4 (--$QueueTaskWithDelay@V_lambda_b199799165384f8a38488a1f6beb366b_@@@ComTaskPool@Internal@Windows@.c)
 *     ??$?0V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@?$CTaskWrapper@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@Z @ 0x18028990C (--$-0V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@-$CTaskWrapper@V_lambda_f28f4315815e6b16cd6e59.c)
 *     ??$QueueTask@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@Z @ 0x1802BB0AC (--$QueueTask@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTaskWithDelay@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_54723aeea91c26c5384331e87bc82771_@@@Z @ 0x1803FB1F4 (--$QueueTaskWithDelay@V_lambda_54723aeea91c26c5384331e87bc82771_@@@ComTaskPool@Internal@Windows@.c)
 *     ??$?0V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@?$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@Z @ 0x18042C490 (--$-0V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@-$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a9157f888c62e5d9993322ebdc96129a_@@@Z @ 0x1804EEED8 (--$Make@V-$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CMarshaledInterface::CMarshaledInterface(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    *a1 = *a2;
    *a2 = 0LL;
  }
  return a1;
}
