/*
 * XREFs of ??1CThumbnail@@EEAA@XZ @ 0x1803337A0
 * Callers:
 *     ??_ECThumbnail@@EEAAPEAXI@Z @ 0x1803338C0 (--_ECThumbnail@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThumbnail::~CThumbnail(CThumbnail *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CThumbnail::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CThumbnail::`vftable'{for `IThumbnail3'};
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(v2, &unk_180643F18, -1LL, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
  }
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 8));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
