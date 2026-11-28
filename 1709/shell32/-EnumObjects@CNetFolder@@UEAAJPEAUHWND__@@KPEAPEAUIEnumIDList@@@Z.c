/*
 * XREFs of ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803402E0
 * Callers:
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180341210 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18033FFF8 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180343468 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::EnumObjects(CNetFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  const struct _NETRESOURCEW *v4; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  _BYTE v12[24]; // [rsp+30h] [rbp-278h] BYREF
  __int64 v13; // [rsp+48h] [rbp-260h]
  const unsigned __int16 *Provider; // [rsp+58h] [rbp-250h]
  unsigned __int16 v15[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  memset_0(v12, 0, 0x30uLL);
  v10 = *((_DWORD *)this + 34);
  if ( v10 )
  {
    if ( (unsigned int)(v10 - 6) > 1 )
      v13 = *((_QWORD *)this + 16);
    Provider = CNetFolder::_GetProvider((CNetFolder *)((char *)this - 48), 0LL, v15, v9);
    v4 = (const struct _NETRESOURCEW *)v12;
  }
  return CNetFolderEnum::CreateAndInit((CNetFolder *)((char *)this - 48), a2, a3, v4, a4);
}
