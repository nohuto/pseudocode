/*
 * XREFs of ??1CImageData@@EEAA@XZ @ 0x1800265E4
 * Callers:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x18002688C (--_GCImageData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x180026CE0 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180027368 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800B4D48 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CImageData::~CImageData(CImageData *this)
{
  __int64 v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64); // rsi
  void (__fastcall ***v4)(_QWORD, __int64); // rsi
  __int64 v5; // rsi
  void *v6; // rcx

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
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 13);
  if ( v3 )
  {
    (**v3)(*((_QWORD *)this + 13), 1LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v4 )
  {
    (**v4)(*((_QWORD *)this + 14), 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 21));
  CDSA_Base<_tagpropertykey>::Destroy((char *)this + 192);
  v5 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IPropertyBag>((char *)this + 176);
  CGraphicsInit::~CGraphicsInit((CImageData *)((char *)this + 56));
  v6 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = &CEncoderInfo::`vftable';
  LocalFree(v6);
}
