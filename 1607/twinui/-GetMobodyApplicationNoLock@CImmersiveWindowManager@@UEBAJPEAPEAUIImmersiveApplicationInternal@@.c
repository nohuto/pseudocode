/*
 * XREFs of ?GetMobodyApplicationNoLock@CImmersiveWindowManager@@UEBAJPEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1802954F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ForEach@V_lambda_1b8bc1ec9f882b9c346a65f9a9da87be_@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAXAEBV_lambda_1b8bc1ec9f882b9c346a65f9a9da87be_@@@Z @ 0x180294BC4 (--$ForEach@V_lambda_1b8bc1ec9f882b9c346a65f9a9da87be_@@@-$CActivationBasedCollection@V-$ComPtr@U.c)
 */

__int64 __fastcall CImmersiveWindowManager::GetMobodyApplicationNoLock(
        CImmersiveWindowManager *this,
        struct IImmersiveApplicationInternal **a2)
{
  struct IImmersiveApplicationInternal **v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = a2;
  CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::ForEach<_lambda_1b8bc1ec9f882b9c346a65f9a9da87be_>(
    (__int64)this + 32,
    &v4);
  return *a2 == 0LL ? 0x8002802B : 0;
}
