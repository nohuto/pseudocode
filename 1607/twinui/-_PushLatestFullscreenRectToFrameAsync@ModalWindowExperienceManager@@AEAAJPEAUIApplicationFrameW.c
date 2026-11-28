/*
 * XREFs of ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180416674
 * Callers:
 *     ?WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D0F80 (-WorkAreaChanged@ModalWindowExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x180414514 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_ @ 0x180009910 (_lambda_84b5d89e3f49394251a14873b0b6e5b2_--__lambda_84b5d89e3f49394251a14873b0b6e5b2_.c)
 *     ??4?$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800175D8 (--4-$ComPtr@UISwitchItemFilteredCollection@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040C2F4 (--$QueueTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // r8
  unsigned int v9; // edx
  int v10; // eax
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 232, (__int64)lpCriticalSection);
  Microsoft::WRL::ComPtr<ISwitchItemFilteredCollection>::operator=(&v16, (_QWORD *)(a1 + 224));
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  v6 = v16;
  if ( v16 )
  {
    v17 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
    v13 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v14 = a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    v9 = 2;
    if ( a3 == 1 )
      v9 = 66;
    if ( (dword_180789868 & 1) == 0 )
    {
      dword_180789868 |= 1u;
      dword_1807885D0 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
    }
    v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>(
            1LL,
            v9,
            v8,
            (__int64)&v13);
    v7 = v10;
    if ( v10 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x718,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_((__int64)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
    v7 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v7;
}
