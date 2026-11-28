/*
 * XREFs of ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18032F020
 * Callers:
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18032FC00 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18021C188 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x18032EAA8 (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 */

__int64 __fastcall CNetFolder::EnumObjects(CNetFolder *this, HWND a2, int a3, struct IEnumIDList **a4)
{
  const struct _NETRESOURCEW *v4; // rdi
  int v9; // eax
  int v11; // [rsp+30h] [rbp-278h] BYREF
  _BYTE v12[20]; // [rsp+34h] [rbp-274h] BYREF
  __int64 v13; // [rsp+48h] [rbp-260h]
  const unsigned __int16 *Provider; // [rsp+58h] [rbp-250h]
  unsigned __int16 v15[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v11 = 0;
  memset_0(v12, 0, 0x2CuLL);
  v9 = *((_DWORD *)this + 34);
  if ( v9 )
  {
    if ( (unsigned int)(v9 - 6) > 1 )
      v13 = *((_QWORD *)this + 16);
    Provider = CNetFolder::_GetProvider((CNetFolder *)((char *)this - 48), 0LL, (char *)v15);
    v4 = (const struct _NETRESOURCEW *)&v11;
  }
  return CNetFolderEnum::CreateAndInit((CNetFolder *)((char *)this - 48), a2, a3, v4, a4);
}
