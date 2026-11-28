/*
 * XREFs of ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1800A7D80
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800A7AC8 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     sub_1800AE5E8 @ 0x1800AE5E8 (sub_1800AE5E8.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMemoryCachedImage::_LoadFileIntoMemory(
        CMemoryCachedImage *this,
        const unsigned __int16 *a2,
        void *a3)
{
  HRESULT StreamOnHGlobal; // ebp
  HGLOBAL v6; // rax
  IStream *ppstm; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h] BYREF

  sub_1800AE5E8(a2, *((unsigned int *)this + 142), a3);
  StreamOnHGlobal = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v6 = GlobalAlloc(0, *((unsigned int *)this + 142));
    *((_QWORD *)this + 74) = v6;
    StreamOnHGlobal = -2147024882;
    if ( v6 )
    {
      if ( ((int (__fastcall *)(IStream *, HGLOBAL, _QWORD, int *))ppstm->lpVtbl->Read)(
             ppstm,
             v6,
             *((unsigned int *)this + 142),
             &v9) < 0
        || v9 != *((_DWORD *)this + 142)
        || (StreamOnHGlobal = CreateStreamOnHGlobal(*((HGLOBAL *)this + 74), 1, (LPSTREAM *)this + 1),
            StreamOnHGlobal < 0) )
      {
        GlobalFree(*((HGLOBAL *)this + 74));
        *((_QWORD *)this + 74) = 0LL;
      }
    }
    if ( !*((_QWORD *)this + 1) )
      StreamOnHGlobal = -2147467259;
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)StreamOnHGlobal;
}
