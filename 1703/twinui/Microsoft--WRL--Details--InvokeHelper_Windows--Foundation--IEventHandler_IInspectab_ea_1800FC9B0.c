/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::Invoke @ 0x1800FC9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180040AA4 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::Invoke(
        IInspectable *arg1,
        IInspectable *arg2)
{
  IInspectable *v2; // rbx
  Microsoft::WRL::ComPtr<IInspectable> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = arg1 + 2;
  ExperienceManagerUtils::AsStrong<IInspectable>(&result, (Microsoft::WRL::WeakRef *)&arg1[2]);
  if ( result.ptr_ )
    CSingleViewShellExperience::UnboostPriority((CSingleViewShellExperience *)v2[1].__vftable, Launch);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&result);
  return 0LL;
}
