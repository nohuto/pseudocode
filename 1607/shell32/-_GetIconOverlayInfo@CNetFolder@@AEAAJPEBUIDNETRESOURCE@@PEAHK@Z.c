/*
 * XREFs of ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x1803D4FA8
 * Callers:
 *     ?GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803D44B0 (-GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803D44F0 (-GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x180029A8C (_GetIconOverlayManagerImpl.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18016AA1C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNetFolder::_GetIconOverlayInfo(CNetFolder *this, const struct IDNETRESOURCE *a2, int *a3, int a4)
{
  int PathForItem; // edi
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-248h] BYREF

  PathForItem = -2147467259;
  if ( (*((_BYTE *)a2 + 2) & 0xF) == 3 )
  {
    PathForItem = CNetFolder::_GetPathForItem(this, a2, (char *)v10);
    if ( PathForItem >= 0 )
    {
      PathForItem = GetIconOverlayManagerImpl(1, &v9);
      if ( PathForItem >= 0 )
      {
        v7 = v9;
        PathForItem = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, int *, int))(*(_QWORD *)v9 + 24LL))(
                        v9,
                        v10,
                        0LL,
                        a3,
                        a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return (unsigned int)PathForItem;
}
