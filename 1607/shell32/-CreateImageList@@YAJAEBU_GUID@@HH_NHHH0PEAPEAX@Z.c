/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x180007188
 * Callers:
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x180005C2C (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002B93C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002A438 (-IsBiDiLocale@@YAHK@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800C5184 (ImageList_CoCreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  unsigned __int16 *v13; // rcx
  HRESULT v14; // ebx
  unsigned int v15; // ebx
  LANGID ThreadUILanguage; // ax
  int v17; // r11d
  __int64 v18; // rax
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  ppv = 0LL;
  *a9 = 0LL;
  v14 = ImageList_CoCreateInstance(a1, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v14 >= 0 )
  {
    v15 = 196640;
    if ( a4 )
      v15 = 196641;
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v13)
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
    {
      v15 |= 0x40000u;
    }
    v17 = a6;
    if ( (int)a5 > a6 )
      v17 = a5;
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            a2,
            a3,
            v15,
            v17,
            a7);
    if ( v14 >= 0 )
    {
      v18 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v18 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( v18 )
        v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5);
      if ( v14 >= 0 )
        v14 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v14;
}
