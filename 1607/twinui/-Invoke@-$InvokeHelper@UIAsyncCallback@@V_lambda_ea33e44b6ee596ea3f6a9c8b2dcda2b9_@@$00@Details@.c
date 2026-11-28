/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ?_TransferAllWindowsToNextGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplication@@0W4ApplicationDisappearReason@@@Z @ 0x1802A2E0C (-_TransferAllWindowsToNextGlom@CAppViewManager@@AEAAJPEAUIImmersiveApplication@@0W4ApplicationDi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_ea33e44b6ee596ea3f6a9c8b2dcda2b9_,1>::Invoke(
        _QWORD *a1)
{
  signed int Glom; // eax
  unsigned int v2; // ebx

  Glom = CAppViewManager::_TransferAllWindowsToNextGlom(a1[2], a1[3], a1[4], 4294967294LL);
  v2 = Glom;
  if ( Glom < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(Glom);
  return v2;
}
