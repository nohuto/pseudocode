/*
 * XREFs of ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803C44C0
 * Callers:
 *     <none>
 * Callees:
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z @ 0x1803C4A4C (-_GetFolderOverlayInfo@CMyDocsFolder@@AEAAJPEAHH@Z.c)
 *     ?_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ @ 0x1803C4C94 (-_GetShellIconOverlay@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::GetOverlayIconIndex(CMyDocsFolder *this, const struct _ITEMID_CHILD *a2, int *a3)
{
  unsigned int v6; // ebx
  CMyDocsFolder *v7; // rcx
  int v8; // r8d
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)SecuritySet = a2;
  v6 = -2147467259;
  if ( (unsigned int)IsSelf(1, SecuritySet) )
    return (unsigned int)CMyDocsFolder::_GetFolderOverlayInfo(v7, a3, v8);
  if ( (int)CMyDocsFolder::_GetShellIconOverlay((CMyDocsFolder *)((char *)this - 16)) >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, int *))(**((_QWORD **)this + 5)
                                                                                                + 32LL))(
                           *((_QWORD *)this + 5),
                           a2,
                           a3);
  return v6;
}
