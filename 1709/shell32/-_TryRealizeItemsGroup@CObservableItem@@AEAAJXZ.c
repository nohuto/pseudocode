/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18036A058
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180366CC0 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180369D10 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x180360BD0 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803672E4 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rsi
  struct IItemCollection *v7; // rcx
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h] BYREF
  struct IItemCollection *v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 19);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v3 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v1 + 72LL))(
         v1,
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v13);
  if ( v3 < 0 )
    goto LABEL_29;
  v11 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v13 + 24LL))(
         v13,
         0LL,
         0LL,
         0LL,
         0LL,
         &PKEY_Null,
         &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
         &v11);
  if ( v3 >= 0 )
  {
    v3 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v11);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 20);
      if ( v4 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v4 + 24LL))(v4, 0LL, v11);
        goto LABEL_27;
      }
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(&v9);
      if ( v3 < 0 )
        goto LABEL_26;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, v11);
      if ( v3 < 0 )
        goto LABEL_26;
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
             v9,
             &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
             &v10);
      if ( v3 < 0 )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        if ( v3 >= 0 )
        {
          v6 = v9;
          if ( *((_QWORD *)this + 20) != v9 )
          {
            if ( v9 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            v12 = *((_QWORD *)this + 20);
            *((_QWORD *)this + 20) = v6;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
          }
        }
LABEL_26:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        goto LABEL_27;
      }
      if ( *((_QWORD *)this + 22) )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 56LL))(v10);
      }
      else
      {
        if ( *((_QWORD *)this + 23) )
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, 0LL);
        if ( v3 < 0 )
          goto LABEL_21;
        if ( !*((_QWORD *)this + 24) )
          goto LABEL_17;
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 48LL))(v10, 1LL);
      }
      v3 = v5;
LABEL_17:
      if ( v3 >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
               v9,
               &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
               &v12);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, *((_QWORD *)this + 25));
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
      goto LABEL_21;
    }
  }
LABEL_27:
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v7 + 16LL))(v7);
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v3;
}
