/*
 * XREFs of ??1CThumbnail@@EEAA@XZ @ 0x1802DCFF8
 * Callers:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1802DD180 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CThumbnail::~CThumbnail(CThumbnail *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &CThumbnail::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v1 + 32LL))(v1, &unk_180685600, -1LL, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
