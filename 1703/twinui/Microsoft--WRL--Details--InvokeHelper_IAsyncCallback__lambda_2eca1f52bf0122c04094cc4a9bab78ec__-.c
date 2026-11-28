/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_1__1_::Invoke @ 0x180017DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18006DCBC (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_1__1_::Invoke(
        __int64 arg1,
        int a2)
{
  CompactOverlayManager *v2; // rcx
  HRESULT updated; // eax
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(CompactOverlayManager **)(arg1 + 16);
  v2->m_visibleLauncher = a2 != 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder(v2);
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Du,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      updated);
  else
    v4 = 0;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return (unsigned int)v4;
}
