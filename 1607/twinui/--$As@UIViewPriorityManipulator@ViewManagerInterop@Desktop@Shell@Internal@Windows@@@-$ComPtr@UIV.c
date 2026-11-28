/*
 * XREFs of ??$As@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewPriorityManipulator@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9CE8
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x1800DB250 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB380 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F6CE0 (-ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F6DE0 (-OnPriorityUnboostRequested@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPriorityManipulator>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_6dcf2e7f_393a_46fd_92b0_0895a7cbab60,
           a2);
}
