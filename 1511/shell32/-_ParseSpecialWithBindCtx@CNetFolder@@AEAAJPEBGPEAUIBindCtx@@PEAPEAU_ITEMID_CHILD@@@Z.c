/*
 * XREFs of ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180332604
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803300A0 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800D4DBC (INamedPropertyStore_GetString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18032EC34 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 *     INamedPropertyStore_GetUInt32 @ 0x1804FC100 (INamedPropertyStore_GetUInt32.c)
 *     SHGetPropertyStoreFromPropertyParsingName @ 0x180511904 (SHGetPropertyStoreFromPropertyParsingName.c)
 */

__int64 __fastcall CNetFolder::_ParseSpecialWithBindCtx(
        CNetFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int String; // esi
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v12[4]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v13[12]; // [rsp+34h] [rbp-2Ch] BYREF
  LPVOID v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v15; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9) >= 0
    || (String = SHGetPropertyStoreFromPropertyParsingName(a2), String >= 0) )
  {
    v10 = 0;
    memset_0(v11, 0, 0x2CuLL);
    String = INamedPropertyStore_GetString((__int64)v9, (__int64)L"RemoteName", (PWSTR *)&v14);
    if ( String >= 0 )
    {
      String = INamedPropertyStore_GetUInt32(v9, L"DisplayType", v12);
      if ( String >= 0 )
      {
        INamedPropertyStore_GetUInt32(v9, L"Usage", v13);
        INamedPropertyStore_GetString((__int64)v9, (__int64)L"Provider", (PWSTR *)&pv);
        INamedPropertyStore_GetString((__int64)v9, (__int64)L"Comment", (PWSTR *)&v15);
        String = CNetFolder::CreateItemIDFromNetRes(v7, (__int64)&v10, 5, a4);
        CoTaskMemFree(pv);
        CoTaskMemFree(v15);
      }
      CoTaskMemFree(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)String;
}
