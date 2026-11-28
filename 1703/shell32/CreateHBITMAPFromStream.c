/*
 * XREFs of CreateHBITMAPFromStream @ 0x180005B84
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800055F0 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x180005E20 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x180005F10 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180005F40 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18002AB74 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?Release@CImageFactory@@UEAAKXZ @ 0x18002C390 (-Release@CImageFactory@@UEAAKXZ.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x18002C580 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x18002C760 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Release@CImageData@@UEAAKXZ @ 0x18002CA30 (-Release@CImageData@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateHBITMAPFromStream(struct IStream *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // ebx
  int (*v7)(CImageFactory *__hidden, struct IStream *, struct IShellImageData **); // rax
  int v8; // eax
  HRESULT (__stdcall *Decode)(IShellImageData *, DWORD, ULONG, ULONG); // rax
  int v10; // eax
  HRESULT (__stdcall *GetSize)(IShellImageData *, SIZE *); // rax
  HDC DC; // r14
  int v13; // eax
  void *v14; // rsi
  HDC CompatibleDC; // rax
  HDC v16; // rdi
  HGDIOBJ v17; // r15
  __int64 (*IsTransparent)(void); // rax
  int v19; // eax
  HRESULT (__stdcall *Draw)(IShellImageData *, HDC, LPRECT, LPRECT); // rax
  HRESULT v21; // eax
  void (*Release)(void); // rax
  void (*v23)(void); // rax
  HBRUSH SysColorBrush; // rax
  int nNumber[2]; // [rsp+30h] [rbp-40h] BYREF
  struct IShellImageData *v27; // [rsp+38h] [rbp-38h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-30h] BYREF
  CImageFactory *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT h; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  *(_QWORD *)nNumber = a2;
  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v7 = *(int (**)(CImageFactory *__hidden, struct IStream *, struct IShellImageData **))(*(_QWORD *)ppv + 40LL);
    if ( v7 == CImageFactory::CreateImageFromStream )
      v8 = CImageFactory::CreateImageFromStream(ppv, a1, &v27);
    else
      v8 = ((__int64 (__fastcall *)(CImageFactory *, struct IStream *, struct IShellImageData **))v7)(ppv, a1, &v27);
    Instance = v8;
    if ( v8 >= 0 )
    {
      Decode = v27->lpVtbl->Decode;
      if ( (char *)Decode == (char *)CImageData::Decode )
        v10 = CImageData::Decode((CImageData *)v27, 0, 0, 0);
      else
        v10 = ((__int64 (__fastcall *)(struct IShellImageData *, _QWORD, _QWORD, _QWORD))Decode)(v27, 0LL, 0LL, 0LL);
      if ( v10 >= 0
        || (Instance = ((__int64 (__fastcall *)(struct IShellImageData *, __int64, _QWORD, _QWORD))v27->lpVtbl->Decode)(
                         v27,
                         1LL,
                         (unsigned int)nNumber[0],
                         (unsigned int)nNumber[1]),
            Instance >= 0) )
      {
        GetSize = v27->lpVtbl->GetSize;
        if ( (char *)GetSize == (char *)CImageData::GetSize )
          CImageData::GetSize((CImageData *)v27, (struct tagSIZE *)nNumerator);
        else
          ((void (__fastcall *)(struct IShellImageData *, int *))GetSize)(v27, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > nNumber[0] || nNumerator[1] > nNumber[1]) )
        {
          if ( nNumerator[1] * nNumber[0] > nNumerator[0] * nNumber[1] )
            nNumber[0] = MulDiv(nNumber[1], nNumerator[0], nNumerator[1]);
          else
            nNumber[1] = MulDiv(nNumber[0], nNumerator[1], nNumerator[0]);
        }
        else
        {
          *(_QWORD *)nNumber = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v13 = Create32BitHBITMAP(DC, (const struct tagSIZE *)nNumber, 0LL, (HBITMAP *)&h);
        v14 = *(void **)&h.left;
        Instance = v13;
        if ( v13 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v16 = CompatibleDC;
          if ( CompatibleDC )
          {
            v17 = SelectObject(CompatibleDC, v14);
            *(_QWORD *)&h.left = 0LL;
            h.right = nNumber[0];
            h.bottom = nNumber[1];
            IsTransparent = (__int64 (*)(void))v27->lpVtbl->IsTransparent;
            if ( (char *)IsTransparent == (char *)CImageData::IsTransparent )
              v19 = CImageData::IsTransparent((CImageData *)v27);
            else
              v19 = IsTransparent();
            if ( !v19 )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v16, &h, SysColorBrush);
            }
            Draw = v27->lpVtbl->Draw;
            if ( (char *)Draw == (char *)CImageData::Draw )
              v21 = CImageData::Draw((CImageData *)v27, v16, &h, 0LL);
            else
              v21 = ((__int64 (__fastcall *)(struct IShellImageData *, HDC, struct tagRECT *, _QWORD))Draw)(
                      v27,
                      v16,
                      &h,
                      0LL);
            Instance = v21;
            SelectObject(v16, v17);
            DeleteDC(v16);
          }
        }
        ReleaseDC(0LL, DC);
        if ( Instance < 0 )
        {
          if ( v14 )
            DeleteObject(v14);
        }
        else
        {
          *a4 = v14;
        }
      }
      Release = (void (*)(void))v27->lpVtbl->Release;
      if ( (char *)Release == (char *)CImageData::Release )
        CImageData::Release((CImageData *)v27);
      else
        Release();
    }
    v23 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
    if ( (char *)v23 == (char *)CImageFactory::Release )
      CImageFactory::Release(ppv);
    else
      v23();
  }
  return (unsigned int)Instance;
}
