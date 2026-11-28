/*
 * XREFs of ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180344C08
 * Callers:
 *     ?GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803436D0 (-GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180343710 (-GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18009A158 (_GetIconOverlayManagerImpl.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x18019660C (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 */

__int64 __fastcall CNetFolder::_GetIconOverlayInfo(const WCHAR **this, const struct IDNETRESOURCE *a2, int *a3, int a4)
{
  int PathForItem; // ebx
  __int64 v8; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF

  PathForItem = -2147467259;
  if ( (*((_BYTE *)a2 + 2) & 0xF) == 3 )
  {
    PathForItem = CNetFolder::_GetPathForItem(this, a2, (char *)v9);
    if ( PathForItem >= 0 )
    {
      PathForItem = GetIconOverlayManagerImpl(1, &v8);
      if ( PathForItem >= 0 )
      {
        PathForItem = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, int *, int))(*(_QWORD *)v8 + 24LL))(
                        v8,
                        v9,
                        0LL,
                        a3,
                        a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)PathForItem;
}
