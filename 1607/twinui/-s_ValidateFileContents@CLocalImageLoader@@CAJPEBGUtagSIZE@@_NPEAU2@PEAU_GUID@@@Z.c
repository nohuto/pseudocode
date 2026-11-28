/*
 * XREFs of ?s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z @ 0x1803ECFA8
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLocalImageLoader::s_ValidateFileContents(
        const unsigned __int16 *a1,
        struct tagSIZE a2,
        char a3,
        struct tagSIZE *a4,
        struct _GUID *a5)
{
  struct _GUID *v6; // rdi
  char v9; // si
  HRESULT Instance; // ebx
  LPVOID v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // edx
  unsigned __int32 v17; // ecx
  bool v18; // r8
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v22[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int32 v24; // [rsp+A8h] [rbp+48h] BYREF

  a4->cx = 0;
  a4->cy = 0;
  v6 = a5;
  v22[0] = 0LL;
  v9 = 1;
  *a5 = GUID_NULL;
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, v22);
  if ( Instance >= 0 )
  {
    v20 = 0LL;
    v11 = v22[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 a1,
                 0LL,
                 0x80000000LL,
                 0,
                 &v20);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v20 + 40LL))(v20, v6);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)&v6->Data1 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( *(_QWORD *)&v6->Data1 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v12 = *(_QWORD *)v6->Data4 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        if ( v12 )
        {
          v13 = *(_QWORD *)&v6->Data1 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( *(_QWORD *)&v6->Data1 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v13 = *(_QWORD *)v6->Data4 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( v13 )
          {
            v14 = *(_QWORD *)&v6->Data1 - *(_QWORD *)&GUID_ContainerFormatGif.Data1;
            if ( *(_QWORD *)&v6->Data1 == *(_QWORD *)&GUID_ContainerFormatGif.Data1 )
              v14 = *(_QWORD *)v6->Data4 - *(_QWORD *)GUID_ContainerFormatGif.Data4;
            if ( v14 )
              Instance = -2147023266;
          }
        }
        if ( Instance >= 0 )
        {
          v21 = 0LL;
          v15 = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 104LL))(v15, 0LL, &v21);
          if ( Instance >= 0 )
          {
            LODWORD(a5) = 0;
            v24 = 0;
            Instance = (*(__int64 (__fastcall **)(__int64, struct _GUID **, unsigned __int32 *))(*(_QWORD *)v21 + 24LL))(
                         v21,
                         &a5,
                         &v24);
            if ( Instance >= 0 )
            {
              v16 = (unsigned int)a5;
              v17 = v24;
              a4->cx = (int)a5;
              a4->cy = v17;
              v18 = v16 > 0x400 || v17 > 0x400;
              if ( !a2.cx || !a2.cy || __PAIR64__(v17, v16) == a2 )
                v9 = 0;
              if ( v18 || !a3 && v9 )
                Instance = -2147024673;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  return (unsigned int)Instance;
}
