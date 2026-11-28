/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x1803C654C
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1803C5DF0 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x1803C5F60 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803C6020 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  int v7; // esi
  _QWORD **Ptr; // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  LPBC v13; // [rsp+30h] [rbp-38h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    v7 = BindCtx_SetMode(0LL, a3, &v13);
    if ( v7 >= 0 )
    {
      v9 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v9 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( v9 )
      {
        v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
          v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
        if ( v11 )
        {
          v7 = -2147024809;
          goto LABEL_13;
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 24LL))(
                Ptr[1],
                v13,
                &BHID_Storage,
                a4,
                a5);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 24LL))(
                Ptr[1],
                v13,
                &BHID_Stream,
                a4,
                a5);
      }
      v7 = v10;
LABEL_13:
      ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
    }
  }
  return (unsigned int)v7;
}
