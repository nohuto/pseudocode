/*
 * XREFs of ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B5F70
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010E6C0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180196120 (--1-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CStartMenuPin::_RemoveFromTaskbarList(CStartMenuPin *this, GUID *a2)
{
  __int64 v3; // rcx
  HRESULT Instance; // ebx
  int (__fastcall **v5)(LPVOID, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  HRESULT v7; // eax
  int (__fastcall ***v9)(LPVOID, GUID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&CLSID_TaskbandPin, 0LL, 1u, &GUID_bdb5b98e_c3eb_4245_a7eb_ac74965f23ad, (LPVOID *)&v9);
  if ( Instance >= 0 )
  {
    if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v3) )
    {
      v10 = 0LL;
      v5 = *v9;
      v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&v10);
      if ( (*v5)(v9, &GUID_0774d29f_63e5_44ac_8dd5_9295d250bf25, v6) < 0 )
        v7 = (*v9)[7](v9, a2, 0LL);
      else
        v7 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v10 + 24LL))(v10, a2);
      Instance = v7;
      Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>(&v10);
    }
    else
    {
      Instance = (*v9)[7](v9, a2, 0LL);
    }
    if ( Instance == -2147023728 )
      Instance = 1;
    ((void (*)(void))(*v9)[2])();
  }
  return (unsigned int)Instance;
}
