/*
 * XREFs of ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D5BB4
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18016B4F0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x180089810 (INamedPropertyStore_GetString.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016A5C8 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033E2A8 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CNetFolder::_ParseSpecialWithBindCtx(
        CNetFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int String; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-60h] BYREF
  void *v12; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-40h] BYREF
  ULONG pulRet; // [rsp+48h] [rbp-38h] BYREF
  ULONG v15[3]; // [rsp+4Ch] [rbp-34h] BYREF
  LPVOID v16; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v12) >= 0
    || (String = SHGetPropertyStoreFromPropertyParsingName(a2, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v12),
        String >= 0) )
  {
    memset_0(v13, 0, 0x30uLL);
    String = INamedPropertyStore_GetString((__int64)v12, (__int64)L"RemoteName", (PWSTR *)&v16);
    if ( String >= 0 )
    {
      pulRet = 0;
      v7 = *(_QWORD *)v12;
      memset(&propvarIn, 0, sizeof(propvarIn));
      String = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(v7 + 24))(
                 v12,
                 L"DisplayType",
                 &propvarIn);
      if ( String >= 0 )
      {
        String = PropVariantToUInt32(&propvarIn, &pulRet);
        PropVariantClear(&propvarIn);
      }
      if ( String >= 0 )
      {
        v15[0] = 0;
        v8 = *(_QWORD *)v12;
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(v8 + 24))(v12, L"Usage", &propvarIn) >= 0 )
        {
          PropVariantToUInt32(&propvarIn, v15);
          PropVariantClear(&propvarIn);
        }
        INamedPropertyStore_GetString((__int64)v12, (__int64)L"Provider", (PWSTR *)&pv);
        INamedPropertyStore_GetString((__int64)v12, (__int64)L"Comment", (PWSTR *)&v17);
        String = CNetFolder::CreateItemIDFromNetRes(v9, (__int64)v13, 5, a4);
        CoTaskMemFree(pv);
        CoTaskMemFree(v17);
      }
      CoTaskMemFree(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)String;
}
