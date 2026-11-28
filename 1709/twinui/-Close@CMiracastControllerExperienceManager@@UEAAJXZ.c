/*
 * XREFs of ?Close@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257D80
 * Callers:
 *     ?DestroyFlyout@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257E10 (-DestroyFlyout@CMiracastControllerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 */

__int64 __fastcall CMiracastControllerExperienceManager::Close(CMiracastControllerExperienceManager *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&this->refCount_);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  return 0LL;
}
