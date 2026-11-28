/*
 * XREFs of ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1802D85A4
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801811C0 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802D93E0 (-v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARI.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802D5660 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D67F0 (-GetUserFilesDescription@CPublishedItemsFolder@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAUIPublishedItemDescription@@@Z @ 0x18031BF20 (-IsPublishedAlready@@YAJPEAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PEAUIShellItem@@PEAPEAU.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1804B3038 (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetHomeGroupSharingStatus(
        CPublishedItemsFolder *this,
        struct IShellItem *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  const struct _GUID *v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // edi
  LPCWCH v10; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  void *v14; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = 1;
  if ( (int)GetConnectedSid((unsigned __int16 **)&lpString1) >= 0 )
  {
    if ( (int)SHGetUserSidStringFallbackForImpersonation(v5, &v10) >= 0 )
    {
      if ( (int)CPublishedItemsFolder::GetUserFilesDescription(this, v6, &v14) >= 0 )
      {
        if ( (unsigned int)IsPublishedAlready(v14, 0LL, a2, 0LL)
          && !(unsigned int)IsPublishedAlready(v14, 2LL, a2, &v13) )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v15) >= 0 )
          {
            v7 = v15;
            if ( v15 )
            {
              v3 = 0;
              v8 = 0;
              while ( v8 < v7 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWCH *))(*(_QWORD *)v13 + 64LL))(v13, v8, &lpString2) >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2
                    && CompareStringOrdinal(v10, -1, lpString2, -1, 1) != 2 )
                  {
                    v3 = 1;
                  }
                  CoTaskMemFree((LPVOID)lpString2);
                }
                ++v8;
                if ( v3 )
                  break;
                v7 = v15;
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CoTaskMemFree((LPVOID)v10);
    }
    LocalFree((HLOCAL)lpString1);
  }
  return v3;
}
