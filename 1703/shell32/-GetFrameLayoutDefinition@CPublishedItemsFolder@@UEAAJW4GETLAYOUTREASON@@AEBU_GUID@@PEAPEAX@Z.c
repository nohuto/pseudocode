/*
 * XREFs of ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D7F10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B310 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802DAC40 (-_IsOnline@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetFrameLayoutDefinition(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edx
  struct _GUID v9; // [rsp+20h] [rbp-38h] BYREF
  void *v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  if ( CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(a1 - 152)) )
  {
    v11 = 1;
    v9 = FOLDERTYPEID_PublishedItems;
    if ( (int)_GetOrCreateFolderTypeDescription(&v9, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v10) >= 0 )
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
