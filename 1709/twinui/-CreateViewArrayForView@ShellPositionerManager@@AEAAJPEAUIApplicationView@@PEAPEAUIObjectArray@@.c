/*
 * XREFs of ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x1803E049C
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E07A0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1803E098C (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::CreateViewArrayForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        IObjectArray **viewArray)
{
  const _GUID *v5; // rdx
  int v6; // ecx
  HRESULT Instance; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectCollection> viewCollection; // [rsp+50h] [rbp+18h] BYREF

  *viewArray = 0LL;
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
  Instance = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&viewCollection.ptr_);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Instance = viewCollection.ptr_->AddObject(viewCollection.ptr_, view);
    v8 = Instance;
    if ( Instance >= 0 )
    {
      Instance = viewCollection.ptr_->QueryInterface(
                   viewCollection.ptr_,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   (void **)viewArray);
      v8 = Instance;
      if ( Instance >= 0 )
      {
        v8 = 0;
        goto LABEL_9;
      }
      v9 = 596;
    }
    else
    {
      v9 = 595;
    }
  }
  else
  {
    v9 = 594;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&viewCollection);
  return v8;
}
