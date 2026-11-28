/*
 * XREFs of ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1801E4A64
 * Callers:
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1801C00C8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     DeleteItemsInDataObject @ 0x1801E8D58 (DeleteItemsInDataObject.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x1801FE43C (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800248EC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B9858 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

__int64 __fastcall SHGetAttributesRequiringElevationFromDataObject(
        IUnknown *punkSite,
        int a2,
        struct IDataObject *a3,
        int a4,
        unsigned int *a5)
{
  int v5; // eax
  unsigned int v6; // r14d
  UINT v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  __int64 Src; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h] BYREF
  LPVOID v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  __int64 v25; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-1h] BYREF

  v5 = 0;
  v6 = 0;
  if ( a3 )
  {
    Src = 0LL;
    v16 = 0;
    LOWORD(v11) = dword_1805F0AD8;
    if ( !dword_1805F0AD8 )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributesRequiringElevation");
      dword_1805F0AD8 = v11;
    }
    if ( ((int)DataObj_GetBlob(a3, v11, &Src, 0xCu) < 0 || ((unsigned int)Src & a4) != a4) && !a2 )
    {
      v20 = 0LL;
      LODWORD(Src) = a4 | 0x30 | Src;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v20) < 0 )
      {
        v6 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v16);
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 72LL))(v20, &v25) >= 0 )
        {
          v19 = 0LL;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     1LL,
                     &v19,
                     v26) )
          {
            v24 = 0LL;
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                   v19,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v24) >= 0 )
            {
              v23 = 0LL;
              punk = 0LL;
              pv = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPVOID *, IUnknown **, LPVOID *))(*(_QWORD *)v24 + 32LL))(
                     v24,
                     &v23,
                     &punk,
                     &pv) >= 0 )
              {
                IUnknown_SetSite(punk, punkSite);
                v22 = 0LL;
                if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &GUID_be9da82b_cc54_4b19_8c22_ad7762ff29eb,
                       &v22) >= 0
                  && (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v22 + 24LL))(v22, pv, &v21) >= 0 )
                {
                  HIDWORD(Src) |= v21;
                }
                IUnknown_SetSite(punk, 0LL);
                if ( v22 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v12 = pv;
              pv = 0LL;
              CoTaskMemFree(v12);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
              v13 = v23;
              v23 = 0LL;
              CoTaskMemFree(v13);
            }
            ATL::AtlComPtrAssign(&v19, 0LL);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
        }
        DataObj_SetBlob(a3, dword_1805F0AD8, &Src, 0xCuLL);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
    }
    v5 = HIDWORD(Src) & a4;
  }
  if ( a5 )
    *a5 = v5;
  return v6;
}
