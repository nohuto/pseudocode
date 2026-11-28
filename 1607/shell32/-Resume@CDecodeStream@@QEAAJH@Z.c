/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x18004946C
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180048B20 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x1800492E0 (-Seek@CDecodeStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?Read@CDecodeStream@@UEAAJPEAXKPEAK@Z @ 0x180049360 (-Read@CDecodeStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x180049430 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
{
  LPSTREAM *ppstm; // rdi
  const WCHAR *v6; // rsi
  HRESULT StreamOnHGlobal; // ebx
  __int64 v8; // rcx
  HANDLE FileW; // rax
  void *v10; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v12; // rax
  void *v13; // rsi
  void *v14; // rax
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
    v10 = FileW;
    if ( FileW == (HANDLE)-1LL )
      goto LABEL_10;
    FileSize.QuadPart = 0LL;
    if ( GetFileSizeEx(FileW, &FileSize) )
    {
      if ( !FileSize.HighPart )
      {
        LowPart = FileSize.LowPart;
        v12 = GlobalAlloc(0x42u, FileSize.LowPart);
        v13 = v12;
        if ( v12 )
        {
          v14 = GlobalLock(v12);
          if ( v14 )
          {
            if ( ReadFile(v10, v14, LowPart, &NumberOfBytesRead, 0LL) )
            {
              GlobalUnlock(v13);
              StreamOnHGlobal = CreateStreamOnHGlobal(v13, 1, ppstm);
            }
            else
            {
              GlobalUnlock(v13);
            }
          }
          if ( !*ppstm )
            GlobalFree(v13);
        }
      }
    }
    CloseHandle(v10);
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
    SafeRelease<IShellItemArray>((__int64 *)ppstm);
  }
  if ( StreamOnHGlobal >= 0 )
  {
LABEL_10:
    if ( !*ppstm )
      return (unsigned int)ResultFromKnownLastError(v8);
  }
  return (unsigned int)StreamOnHGlobal;
}
