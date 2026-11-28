/*
 * XREFs of ?OnIdleStateChanged@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18004D490
 * Callers:
 *     ?OnIdleStateChanged@CCortanaExperienceManager@@UEAAJH@Z @ 0x18004C930 (-OnIdleStateChanged@CCortanaExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C9CC (-DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1800528EC (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 *     CortanaHelpers::ResetTransientAboveLockCachedValues @ 0x1800C78F0 (CortanaHelpers--ResetTransientAboveLockCachedValues.c)
 *     CortanaHelpers::SetIsAssignedAccess @ 0x1800C790C (CortanaHelpers--SetIsAssignedAccess.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnIdleStateChanged(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        char a3)
{
  __int64 v4; // rax
  struct Windows::Foundation::Collections::IPropertySet *v5; // r9
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v11; // rdx
  _BYTE v12[24]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_BYTE *)this + 771) = a3;
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v12, &off_1805D7190);
  v6 = CSingleViewShellExperience::Reactivate(
         (CCortanaExperienceManager *)((char *)this + 360),
         *(HSTRING *)(v4 + 24),
         0LL,
         v5);
  v7 = v6;
  v13 = 0LL;
  if ( v6 < 0 )
  {
    v11 = 1597LL;
  }
  else
  {
    if ( !*((_BYTE *)this + 771) )
      goto LABEL_3;
    if ( (unsigned int)(*((_DWORD *)this + 88) - 3) <= 1
      || (v6 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)((char *)this - 88)),
          v7 = v6,
          v6 >= 0) )
    {
      if ( *((_BYTE *)this + 771) )
        return 0LL;
LABEL_3:
      if ( !*((_BYTE *)this + 772) )
      {
        CortanaHelpers::ResetTransientAboveLockCachedValues();
        LOBYTE(v8) = (unsigned int)anonymous_namespace_::queryLockdownMode() == 2;
        CortanaHelpers::SetIsAssignedAccess(v8);
        if ( *((_BYTE *)this + 773) )
        {
          *((_BYTE *)this + 773) = 0;
          v9 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
                 (char *)this + 320,
                 (char *)this - 88);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x653,
              (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
              (const char *)(unsigned int)v9,
              -2);
        }
      }
      return 0LL;
    }
    v11 = 1606LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v6,
    -2);
  return v7;
}
