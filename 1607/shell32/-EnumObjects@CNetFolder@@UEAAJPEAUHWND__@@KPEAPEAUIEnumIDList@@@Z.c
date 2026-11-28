/*
 * XREFs of ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18016B430
 * Callers:
 *     ?GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1803D4530 (-GetScopeAndSubQueries@CNetFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@P.c)
 * Callees:
 *     ?_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x18016A564 (-_GetProvider@CNetFolder@@AEAAPEBGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x1801924EC (-CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CNetFolder::EnumObjects(CNetFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  const struct _NETRESOURCEW *v4; // rdi
  int v9; // eax
  _BYTE v11[24]; // [rsp+30h] [rbp-278h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h]
  const unsigned __int16 *Provider; // [rsp+58h] [rbp-250h]
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  memset_0(v11, 0, 0x30uLL);
  v9 = *((_DWORD *)this + 34);
  if ( v9 )
  {
    if ( (unsigned int)(v9 - 6) > 1 )
      v12 = *((_QWORD *)this + 16);
    Provider = CNetFolder::_GetProvider((CNetFolder *)((char *)this - 48), 0LL, (char *)v14);
    v4 = (const struct _NETRESOURCEW *)v11;
  }
  return CNetFolderEnum::CreateAndInit((CNetFolder *)((char *)this - 48), a2, a3, v4, a4);
}
