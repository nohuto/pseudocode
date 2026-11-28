/*
 * XREFs of ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180182C9C
 * Callers:
 *     ?Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x180330FE0 (-Next@CDynamicStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180331130 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803311E0 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDynamicStorage::_GetStreamOrStorage(HDPA *this, int a2, int a3, const struct _GUID *a4, void **a5)
{
  HRESULT v7; // ebx
  _QWORD **Ptr; // r14
  __int64 v9; // rax
  const GUID *v10; // r8
  __int64 v11; // rax
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v14[4]; // [rsp+38h] [rbp-20h] BYREF

  v7 = -2147467259;
  *a5 = 0LL;
  Ptr = (_QWORD **)g_pfn_DPA_GetPtr(this[4], a2);
  if ( Ptr )
  {
    ppbc = 0LL;
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      v14[1] = 0;
      v14[3] = 0;
      v14[0] = 16;
      v14[2] = a3;
      v7 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v14);
      if ( v7 < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
    }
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
          goto LABEL_16;
        }
        v10 = &BHID_Storage;
      }
      else
      {
        v10 = &BHID_Stream;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD *, LPBC, const GUID *, const struct _GUID *, void **))(*Ptr[1] + 24LL))(
             Ptr[1],
             ppbc,
             v10,
             a4,
             a5);
LABEL_16:
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
  }
  return (unsigned int)v7;
}
