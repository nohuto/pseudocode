/*
 * XREFs of ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x1802F440C
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800D402C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802F41E8 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x1802F45CC (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::s_ClearPromptCountForDefault(unsigned __int16 *a1)
{
  int PromptCountAndKey; // edi
  void *v3; // rbx
  signed int v4; // eax
  void *v5; // rbx
  __int64 v6; // r8
  unsigned int v8; // [rsp+28h] [rbp-D8h]
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  void *v11; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int64 v14; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  unsigned __int16 v18[264]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  PromptCountAndKey = AssocElemCreateForClass(
                        &CLSID_AssocProgidElementIgnoreUnknown,
                        a1,
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        &v11);
  if ( PromptCountAndKey >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v3 = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    PromptCountAndKey = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 24LL))(
                          v3,
                          458756LL,
                          0LL,
                          &v15);
    if ( PromptCountAndKey >= 0 )
    {
      PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(v15, a1, &v9, &hKey, v18, v8);
      if ( PromptCountAndKey >= 0 )
      {
        if ( v9 - 1 <= 0xFFFFFFFD )
        {
          v4 = SHRegSetDWORD(hKey, 0LL, v18, 0);
          v12 = 0LL;
          v13 = 0LL;
          PromptCountAndKey = v4;
          v14 = 0LL;
          v5 = v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
          v13 = -1LL;
          v14 = -1LL;
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, const WCHAR **))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 35061768LL,
                 0LL,
                 &v12) >= 0 )
            CAssocHandler::s_AdjustPromptCount(a1, v12, v6, (ASSOC_FILTER)4096);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        }
        RegCloseKey(hKey);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)PromptCountAndKey;
}
