/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x1800489B0
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180048498 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180048B20 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180048D00 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x180049050 (-Release@CImageData@@UEAAKXZ.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18004A4B0 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x18004A4F0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x180075D4C (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsImageSizeSufficientForRequestedSize(const unsigned __int16 *a1, LONG a2)
{
  HRESULT Instance; // ebx
  int (*v5)(CImageFactory *__hidden, const unsigned __int16 *, struct IShellImageData **); // rax
  int v6; // eax
  HRESULT (__stdcall *Decode)(IShellImageData *, DWORD, ULONG, ULONG); // rax
  int v8; // eax
  HRESULT (__stdcall *GetSize)(IShellImageData *, SIZE *); // rax
  int v10; // eax
  void (*Release)(void); // rax
  void (*v12)(void); // rax
  int v14; // [rsp+30h] [rbp-30h] BYREF
  struct IShellImageData *v15; // [rsp+38h] [rbp-28h] BYREF
  CImageFactory *ppv; // [rsp+40h] [rbp-20h] BYREF
  struct tagSIZE v17; // [rsp+48h] [rbp-18h] BYREF

  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v5 = *(int (**)(CImageFactory *__hidden, const unsigned __int16 *, struct IShellImageData **))(*(_QWORD *)ppv + 32LL);
    if ( v5 == CImageFactory::CreateImageFromFile )
      v6 = CImageFactory::CreateImageFromFile(ppv, a1, &v15);
    else
      v6 = ((__int64 (__fastcall *)(CImageFactory *, const unsigned __int16 *, struct IShellImageData **))v5)(
             ppv,
             a1,
             &v15);
    Instance = v6;
    if ( v6 >= 0 )
    {
      Decode = v15->lpVtbl->Decode;
      if ( (char *)Decode == (char *)CImageData::Decode )
        v8 = CImageData::Decode((CImageData *)v15, 0, 0, 0);
      else
        v8 = ((__int64 (__fastcall *)(struct IShellImageData *, _QWORD, _QWORD, _QWORD))Decode)(v15, 0LL, 0LL, 0LL);
      Instance = v8;
      if ( v8 >= 0 )
      {
        GetSize = v15->lpVtbl->GetSize;
        v10 = (char *)GetSize == (char *)CImageData::GetSize
            ? CImageData::GetSize((CImageData *)v15, &v17)
            : ((__int64 (__fastcall *)(struct IShellImageData *, struct tagSIZE *))GetSize)(v15, &v17);
        Instance = v10;
        if ( v10 >= 0 )
        {
          if ( v17.cx < a2 || v17.cy < a2 )
          {
            v14 = 48;
            SHLogicalToPhysicalDPIForImages(0LL, &v14);
            Instance = -2147467259;
            if ( a2 <= v14 )
              Instance = 0;
          }
          else
          {
            Instance = 0;
          }
        }
      }
      Release = (void (*)(void))v15->lpVtbl->Release;
      if ( (char *)Release == (char *)CImageData::Release )
        CImageData::Release((CImageData *)v15);
      else
        Release();
    }
    v12 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v12 == (char *)CImageFactory::Release )
      CImageFactory::Release(ppv);
    else
      v12();
  }
  return (unsigned int)Instance;
}
