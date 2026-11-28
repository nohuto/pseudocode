/*
 * XREFs of ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList@@PEBG@Z @ 0x1803F1FF0
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z @ 0x1802B5EAC (-_RemoveDarwinShortcutFromTaskbarList@CStartMenuPin@@AEAAJPEBG@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180332D80 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x180101704 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010E6C0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18010EBEC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180196120 (--1-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CPinnedList::s_RemoveDarwinShortcut(struct IPinnedList *a1, const unsigned __int16 *a2)
{
  int v4; // ebx
  ITEMIDLIST *v5; // rdi
  __int64 v6; // rcx
  int (__fastcall **v7)(struct IPinnedList *, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  int v9; // eax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellLinkW *v12; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct IPinnedList *, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v14);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pidl) )
        break;
      if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFUIObject,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v12) >= 0 )
        {
          if ( (unsigned int)CPinnedList::s_GetDarwinLinkInfo(v12, 0LL, (char *)String2, 0x104u)
            && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
          {
            v5 = (ITEMIDLIST *)pidl;
            pidl = 0LL;
          }
          ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree((LPVOID)pidl);
    }
    while ( !v5 );
    if ( v5 )
    {
      if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v6) )
      {
        v15[0] = 0LL;
        v7 = *(int (__fastcall ***)(struct IPinnedList *, GUID *, __int64 *))a1;
        v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(v15);
        if ( (*v7)(a1, &GUID_0774d29f_63e5_44ac_8dd5_9295d250bf25, v8) < 0 )
          v9 = (*(__int64 (__fastcall **)(struct IPinnedList *, ITEMIDLIST *, _QWORD))(*(_QWORD *)a1 + 56LL))(
                 a1,
                 v5,
                 0LL);
        else
          v9 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)v15[0] + 24LL))(v15[0], v5);
        v4 = v9;
        Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>::~ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>>(v15);
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(struct IPinnedList *, ITEMIDLIST *, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, v5, 0LL);
      }
      CoTaskMemFree(v5);
    }
    else
    {
      v4 = -2147023728;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v4;
}
