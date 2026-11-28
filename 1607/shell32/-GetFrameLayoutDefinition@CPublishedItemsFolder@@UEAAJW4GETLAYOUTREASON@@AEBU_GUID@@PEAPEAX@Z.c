/*
 * XREFs of ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x18036CFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801097E8 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x18036FDB0 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetFrameLayoutDefinition(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edx
  GUID v9; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  if ( CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(a1 - 152)) )
  {
    v11 = 1;
    v9 = FOLDERTYPEID_PublishedItems;
    if ( (int)SHGetFolderTypeDescription(&v9, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10) >= 0 )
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
