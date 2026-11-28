/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180026D30
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180026060 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x180026BA0 (-Read@CDecodeStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180026C30 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180026E2C (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
{
  LPSTREAM *ppstm; // rsi
  const WCHAR *v6; // rdi
  HRESULT StreamOnHGlobal; // ebx
  HANDLE FileW; // rax
  void *v9; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v11; // rax
  void *v12; // rdi
  void *v13; // rax
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-38h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-30h] BYREF

  ppstm = (LPSTREAM *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( a2 )
    *((_DWORD *)this + 140) = 0;
  v6 = (const WCHAR *)((char *)this + 40);
  if ( !*((_WORD *)this + 20) )
    return (unsigned int)-2147467259;
  if ( PathIsURLW((LPCWSTR)this + 20) )
    return (unsigned int)-2147467263;
  if ( a2 )
  {
    StreamOnHGlobal = 0;
    FileW = CreateFileW(v6, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    v9 = FileW;
    if ( FileW == (HANDLE)-1LL )
      goto LABEL_10;
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      if ( !FileSize.HighPart )
      {
        LowPart = FileSize.LowPart;
        v11 = GlobalAlloc(0x42u, FileSize.LowPart);
        v12 = v11;
        if ( v11 )
        {
          v13 = GlobalLock(v11);
          if ( v13 )
          {
            if ( ReadFile(v9, v13, LowPart, &NumberOfBytesRead, 0LL) )
            {
              GlobalUnlock(v12);
              StreamOnHGlobal = CreateStreamOnHGlobal(v12, 1, ppstm);
            }
            else
            {
              GlobalUnlock(v12);
            }
          }
          if ( !*ppstm )
            GlobalFree(v12);
        }
      }
    }
    CloseHandle(v9);
  }
  else
  {
    StreamOnHGlobal = SHCreateStreamOnFileEx(v6, 0x40u, 0, 0, 0LL, ppstm);
    if ( StreamOnHGlobal < 0 )
      return (unsigned int)StreamOnHGlobal;
    StreamOnHGlobal = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*ppstm)->lpVtbl->Seek)(
                        *ppstm,
                        *((_QWORD *)this + 4),
                        0LL,
                        0LL);
    if ( StreamOnHGlobal >= 0 )
      goto LABEL_10;
    SafeRelease<IShellItemArray>(ppstm);
  }
  if ( StreamOnHGlobal >= 0 )
  {
LABEL_10:
    if ( !*ppstm )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)StreamOnHGlobal;
}
