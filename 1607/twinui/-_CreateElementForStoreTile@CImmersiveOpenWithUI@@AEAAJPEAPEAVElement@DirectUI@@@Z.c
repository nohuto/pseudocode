/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180398258
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180394960 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180585C00 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(HSTRING *this, struct DirectUI::Element **a2)
{
  int v4; // ebx
  __int64 v5; // r9
  HSTRING v6; // rsi
  __int64 v7; // r9
  HSTRING v8; // rax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rsi
  bool v12; // zf
  CStoreHandler *v13; // rcx
  int UIName; // eax
  int v15; // r8d
  void **ppv; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *Src; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v26; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  Src = 0LL;
  v4 = -2147467259;
  v26 = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr(this + 196, (PCWSTR *)&Src) < 0
     || (int)Windows::Internal::String::GetLpcwstr(this + 195, (PCWSTR *)&v26) < 0)
    && *((_BYTE *)this + 502) )
  {
    goto LABEL_21;
  }
  if ( ((_BYTE)this[63] & 0x20) != 0 )
  {
    v6 = this[197];
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)(v6 + 6),
           (__int64)Src,
           0xFFFFFFFFFFFFFFFFuLL,
           v5);
    if ( v4 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(v6 + 12),
             (__int64)v26,
             0xFFFFFFFFFFFFFFFFuLL,
             v7);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v8 = this[197];
  pszItem = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9 = *((_QWORD *)v8 + 2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v22 = -1LL;
  v23 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v9 + 24LL))(
         v9,
         458757LL,
         0LL,
         &pszItem);
  if ( v4 >= 0 )
  {
    Src = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&Src);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(HSTRING, unsigned __int16 *, __int64, DirectUI::Element **))(*(_QWORD *)this[31]
                                                                                                 + 48LL))(
             this[31],
             Src,
             6LL,
             &v24);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v24, L"StoreTile");
        v10 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v24, v10);
        if ( Descendent )
        {
          v12 = ((_BYTE)this[63] & 0x20) == 0;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          if ( v12 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       (int)&_ImageBase,
                       3119,
                       v15,
                       (int)&ResourceStringAllocCopyExCoAlloc,
                       ppv,
                       &v18);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v13 = (CStoreHandler *)this[197];
            v19 = -1LL;
            v20 = -1LL;
            UIName = CStoreHandler::GetUIName(v13, &v18);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v18);
            DirectUI::Element::SetAccName(v24, v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Src);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( v24 )
      DirectUI::Element::Destroy(v24, 1);
  }
  else
  {
    *a2 = v24;
  }
  return (unsigned int)v4;
}
