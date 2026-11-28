/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x1803D5674
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803D3E60 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1803D4CB0 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18018E818 (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CNetFolderDataObj::_IsFileSystemDataObject(struct IDataObject *this)
{
  int v1; // ebx
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx
  const struct IDNETRESOURCE *v3; // rax
  const void *v4; // rcx
  struct _IDA *v6; // [rsp+20h] [rbp-38h] BYREF
  struct tagSTGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  v1 = SHGetItemArrayFromDataObj(this, &v7, &v6);
  if ( v1 >= 0 )
  {
    v2 = 0LL;
    if ( v6 && v6->cidl )
      v2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
    v3 = CNetFolder::_IsValidID(v2);
    if ( v3 && *((char *)v3 + 2) < 0 && *((_BYTE *)v3 + 3) == 1 )
      v1 = 0;
    else
      v1 = -2147467259;
    ReleaseStgMediumHGLOBAL(v4, &v7);
  }
  return (unsigned int)v1;
}
