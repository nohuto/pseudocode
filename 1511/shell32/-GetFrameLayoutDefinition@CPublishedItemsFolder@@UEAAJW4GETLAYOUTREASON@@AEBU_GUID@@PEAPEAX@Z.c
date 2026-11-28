/*
 * XREFs of ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B8D80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x1803BB8B4 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetFrameLayoutDefinition(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  CCommonLayoutDefinition *v6; // rcx
  unsigned int v7; // edx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(a1 - 152)) )
  {
    v11 = 1;
    *(GUID *)SecuritySet = FOLDERTYPEID_PublishedItems;
    if ( (int)SHGetFolderTypeDescription((struct _GUID *)SecuritySet, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10) >= 0 )
    {
      (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v10 + 72LL))(v10, &v11);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = v11;
  }
  else
  {
    v7 = 28;
  }
  return CreateCommonFrame(v6, v7, a3, a4);
}
