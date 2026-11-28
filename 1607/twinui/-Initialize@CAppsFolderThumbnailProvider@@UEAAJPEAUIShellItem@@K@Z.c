/*
 * XREFs of ?Initialize@CAppsFolderThumbnailProvider@@UEAAJPEAUIShellItem@@K@Z @ 0x180062690
 * Callers:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800649FC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::Initialize(CAppsFolderThumbnailProvider *this, struct IShellItem *a2)
{
  __int64 *v2; // rdi
  __int64 result; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // edi
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 32);
  result = 2147549183LL;
  if ( !*((_QWORD *)this + 4) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      result = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &IID_IShellItem2,
                 v2);
      if ( (int)result >= 0 )
      {
        result = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                   (int)this + 48,
                   *v2,
                   1,
                   (unsigned int)&unk_180645420,
                   7);
        if ( (int)result >= 0 )
        {
          v11 = 14;
          v10 = PKEY_AppUserModel_HostEnvironment;
          result = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((char *)this + 48, &v10, &v12);
          if ( (int)result >= 0 )
          {
            if ( v12 )
            {
              if ( (unsigned int)(v12 - 1) > 1 )
                return 2147549183LL;
              v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v6 )
              {
                v8 = *v2;
                v9 = *((_DWORD *)this + 14);
                *v6 = &CThumbnailAndIconExtractorImmersive::`vftable';
                v6[1] = v8;
                if ( v8 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
                *((_DWORD *)v6 + 4) = v9;
                goto LABEL_11;
              }
            }
            else
            {
              v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              if ( v6 )
              {
                v7 = *v2;
                *v6 = &CThumbnailAndIconExtractorClassic::`vftable';
                v6[1] = v7;
                if ( v7 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
                v6[2] = 0LL;
                goto LABEL_11;
              }
            }
            v6 = 0LL;
LABEL_11:
            *((_QWORD *)this + 5) = v6;
            return v6 == 0LL ? 0x8007000E : 0;
          }
        }
      }
    }
  }
  return result;
}
