/*
 * XREFs of ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x180006294
 * Callers:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800042B4 (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180004644 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180004E50 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180006784 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180005E8C (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F20 (-LeaveCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     ?EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ @ 0x180006F40 (-EnterCriticalSection@CRefCountedCriticalSection@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CThumbnailLookupTable::IsDrawingSystemIcon(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3)
{
  CRefCountedCriticalSection *v5; // rcx
  void (*v7)(void); // rax
  bool v8; // bl
  CRefCountedCriticalSection *v9; // rcx
  void (*v10)(void); // rax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v7 = *(void (**)(void))(*(_QWORD *)v5 + 24LL);
  if ( (char *)v7 == (char *)CRefCountedCriticalSection::EnterCriticalSection )
    CRefCountedCriticalSection::EnterCriticalSection(v5);
  else
    v7();
  v8 = 0;
  v13 = 0LL;
  if ( (int)CThumbnailLookupTable::GetAggregatedImageList(this, a3, &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120, &v13) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, int *, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, a2, &v12, v14) >= 0 )
  {
    v8 = v12 == 0;
  }
  v9 = (CRefCountedCriticalSection *)*((_QWORD *)this + 9);
  v10 = *(void (**)(void))(*(_QWORD *)v9 + 32LL);
  if ( (char *)v10 == (char *)CRefCountedCriticalSection::LeaveCriticalSection )
    CRefCountedCriticalSection::LeaveCriticalSection(v9);
  else
    v10();
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  return v8;
}
