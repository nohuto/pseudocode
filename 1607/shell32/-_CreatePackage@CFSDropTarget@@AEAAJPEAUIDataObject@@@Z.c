/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18044AC84
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014B530 (PathYetAnotherMakeUniqueNameEx.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x18044A1E0 (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A700 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x18044AAF8 (-StringReadFromStream@@YAJPEAUIStream@@PEADI@Z.c)
 */

__int64 __fastcall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  const struct tagPOINT *v4; // rbx
  HRESULT v5; // edi
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 LowPart; // r8
  struct IFolderView2 *v8; // rcx
  struct IStream *v10; // [rsp+40h] [rbp-C0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v14; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+7Ch] [rbp-84h]
  int v18; // [rsp+80h] [rbp-80h]
  _WORD v19[2]; // [rsp+88h] [rbp-78h] BYREF
  union _ULARGE_INTEGER v20; // [rsp+8Ch] [rbp-74h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR dwItem1[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPath[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  v4 = 0LL;
  v5 = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( v5 >= 0 )
  {
    v12 = 8;
    v5 = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen);
    if ( v5 >= 0 )
    {
      v17 = -1;
      v14 = word_1806BA8FA;
      lpVtbl = a2->lpVtbl;
      v15 = 0LL;
      v16 = 1;
      v18 = 8;
      v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, int *))lpVtbl->GetDataHere)(a2, &v14, &v12);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IStorage *, void *, _QWORD, __int64, _DWORD, struct IStream **))ppstgOpen->lpVtbl->OpenStream)(
               ppstgOpen,
               &unk_180650E08,
               0LL,
               18LL,
               0,
               &v10);
        if ( v5 >= 0 )
        {
          if ( ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || v19[0] != 2
            || (int)StringReadFromStream(v10, pszSrc) < 0
            || (int)StringReadFromStream(v10, (char *)&v20.QuadPart + 4) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || v19[0] != 3
            || ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) < 0 )
          {
            goto LABEL_26;
          }
          LowPart = 260LL;
          if ( v20.LowPart < 0x104 )
            LowPart = v20.LowPart;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 (char *)&v20.QuadPart + 4,
                 LowPart,
                 0LL) >= 0
            && ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) >= 0 )
          {
            DisplayNameOfFolder(this[5], 0x8000u, pszPath);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( (unsigned int)PathYetAnotherMakeUniqueNameEx((char *)dwItem1, pszPath, 0LL, pwszDst, 2, 0LL) )
            {
              v5 = CopyRemainderOfStreamToFile(v10, dwItem1, (union _ULARGE_INTEGER)v20.LowPart);
              if ( v5 >= 0 )
              {
                SHChangeNotify(2, 5u, dwItem1, 0LL);
                if ( *((_DWORD *)this + 25) )
                {
                  v8 = (struct IFolderView2 *)this[15];
                  if ( v8 )
                  {
                    if ( *((_DWORD *)this + 26) )
                      v4 = (const struct tagPOINT *)((char *)this + 108);
                    PositionItemFromName(v8, dwItem1, a2, v4);
                  }
                }
              }
            }
            else
            {
              v5 = -2147467259;
            }
          }
          else
          {
LABEL_26:
            v5 = -2147418113;
          }
          ((void (__fastcall *)(struct IStream *))v10->lpVtbl->Release)(v10);
        }
      }
      ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)v5;
}
