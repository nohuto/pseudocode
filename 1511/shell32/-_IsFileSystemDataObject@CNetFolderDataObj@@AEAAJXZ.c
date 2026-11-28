/*
 * XREFs of ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180331B3C
 * Callers:
 *     ?GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18032F1C0 (-GetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180330270 (-QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     ?_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6F7C (-_IsValidID@CNetFolder@@CAPEBUIDNETRESOURCE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CNetFolderDataObj::_IsFileSystemDataObject(CNetFolderDataObj *this)
{
  int v1; // ebx
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct IDNETRESOURCE *v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  v1 = SHGetItemArrayFromDataObj((__int64)this, (__int64)&v7, (__int64)&v6);
  if ( v1 >= 0 )
  {
    IDListPtr = (const struct _ITEMIDLIST_RELATIVE *)IDA_GetIDListPtr(v6, 0LL);
    v3 = CNetFolder::_IsValidID(IDListPtr);
    if ( v3 && *((char *)v3 + 2) < 0 && *((_BYTE *)v3 + 3) == 1 )
      v1 = 0;
    else
      v1 = -2147467259;
    ReleaseStgMediumHGLOBAL(v4, &v7);
  }
  return (unsigned int)v1;
}
