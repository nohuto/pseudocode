/*
 * XREFs of ??1CIconAndThumbnailOplockWrapper@@AEAA@XZ @ 0x18041DD8C
 * Callers:
 *     ?Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ @ 0x180422FC0 (-Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIconAndThumbnailOplockWrapper::~CIconAndThumbnailOplockWrapper(CIconAndThumbnailOplockWrapper *this)
{
  __int64 v2; // rsi
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi

  *(_QWORD *)this = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 2) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 3) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IThumbnailProvider'};
  *((_QWORD *)this + 4) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 5) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CIconAndThumbnailOplockWrapper::`vftable'{for `IObjectProvider'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  v5 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
}
