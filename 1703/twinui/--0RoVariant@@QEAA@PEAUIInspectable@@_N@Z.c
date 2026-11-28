/*
 * XREFs of ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x180188CE8 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18019694C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1804BD7E8 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RoVariant::RoVariant(RoVariant *this, IInspectable *pI, bool a3)
{
  IInspectable *v3; // rbx
  int v6; // eax
  HRESULT v7; // ebp
  IInspectable *v8; // rax
  RoVariant tmp; // [rsp+20h] [rbp-18h] BYREF
  IInspectable *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  this->_pI = 0LL;
  this->_hrState = 0;
  if ( pI )
  {
    v6 = pI->QueryInterface(pI, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147467262 )
      {
        v3 = pI;
        v7 = 3;
      }
      else
      {
        pI->Release(pI);
      }
    }
    else
    {
      v3 = v10;
      pI->Release(pI);
      v7 = 7;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = this->_pI;
  this->_pI = v3;
  tmp._pI = v8;
  LODWORD(v8) = this->_hrState;
  this->_hrState = v7;
  tmp._hrState = (int)v8;
  RoVariant::~RoVariant(&tmp);
}
