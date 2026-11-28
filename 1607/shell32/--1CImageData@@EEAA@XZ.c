/*
 * XREFs of ??1CImageData@@EEAA@XZ @ 0x180048E44
 * Callers:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x180048F7C (--_GCImageData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_GBitmap@Gdiplus@@UEAAPEAXI@Z @ 0x1800491D0 (--_GBitmap@Gdiplus@@UEAAPEAXI@Z.c)
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x1800493E0 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x18004A670 (--1CGraphicsInit@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImageData::~CImageData(CImageData *this)
{
  __int64 v2; // rax
  Gdiplus::Bitmap *v3; // rcx
  void *(__fastcall *v4)(Gdiplus::Bitmap *__hidden, unsigned int); // rax
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_QWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    CDecodeStream::Release(*((CDecodeStream **)this + 9));
  }
  v3 = (Gdiplus::Bitmap *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    v4 = **(void *(__fastcall ***)(Gdiplus::Bitmap *__hidden, unsigned int))v3;
    if ( v4 == Gdiplus::Bitmap::`scalar deleting destructor' )
      Gdiplus::Bitmap::`scalar deleting destructor'(v3, 1u);
    else
      v4(v3, 1u);
    *((_QWORD *)this + 13) = 0LL;
  }
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 21));
  CDSA_Base<_tagpropertykey>::Destroy((char *)this + 192);
  v6 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IPropertyBag>((char *)this + 176);
  CGraphicsInit::~CGraphicsInit((CImageData *)((char *)this + 56));
  v7 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = &CEncoderInfo::`vftable';
  LocalFree(v7);
}
