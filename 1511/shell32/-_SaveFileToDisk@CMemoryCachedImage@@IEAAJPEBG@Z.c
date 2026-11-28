/*
 * XREFs of ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804C6F98
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18011C6D0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800A7AC8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMemoryCachedImage::_SaveFileToDisk(IStream **this, unsigned __int16 *a2, void *a3)
{
  int ImageResources; // esi
  __int64 v7; // [rsp+30h] [rbp-38h]
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  ImageResources = CMemoryCachedImage::_CreateImageResources((CMemoryCachedImage *)this, a2, a3);
  if ( ImageResources >= 0 )
  {
    ImageResources = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, &ppstm);
    if ( ImageResources >= 0 )
    {
      v7 = *((unsigned int *)this + 142);
      IStream_Reset(this[1]);
      ImageResources = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v7);
      if ( ImageResources >= 0 )
      {
        ImageResources = ((__int64 (__fastcall *)(IStream *, IStream *, __int64, _QWORD, _QWORD))this[1]->lpVtbl->CopyTo)(
                           this[1],
                           ppstm,
                           v7,
                           0LL,
                           0LL);
        if ( ImageResources >= 0 )
          ImageResources = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
      }
      ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
    }
  }
  return (unsigned int)ImageResources;
}
