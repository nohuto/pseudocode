/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18029CDBC
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800BDE2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029F0CC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     IsBiDiLocale @ 0x18006DF94 (IsBiDiLocale.c)
 *     ImageList_CoCreateInstance @ 0x1800BE59C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        BOOL a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  HRESULT v11; // ebx
  unsigned int v12; // ebp
  LANGID ThreadUILanguage; // ax
  int v14; // esi
  __int64 v15; // rax
  void *ppv; // [rsp+38h] [rbp-50h] BYREF

  ppv = 0LL;
  *a9 = 0LL;
  v11 = ImageList_CoCreateInstance(a1, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v11 >= 0 )
  {
    v12 = 196640;
    if ( a4 )
      v12 = 196641;
    if ( (unsigned int)IsBiDiLocalizedSystemEx()
      || (ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
    {
      v12 |= 0x40000u;
    }
    v14 = a6;
    if ( a5 > a6 )
      v14 = a5;
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            a2,
            a3,
            v12,
            v14,
            a7);
    if ( v11 >= 0 )
    {
      v15 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v15 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( v15 )
        v11 = (*(__int64 (__fastcall **)(void *, BOOL))(*(_QWORD *)ppv + 152LL))(ppv, a5);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppv);
  return (unsigned int)v11;
}
