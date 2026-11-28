/*
 * XREFs of ?s_GetTargetImageList@CThumbnailLookupTable@@SAJHKPEAUIGangImageList@@H_NPEAI@Z @ 0x18029FC90
 * Callers:
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x18029DBA8 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x18029DBF4 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailLookupTable::s_GetTargetImageList(
        unsigned int a1,
        unsigned int a2,
        struct IGangImageList *a3,
        int a4,
        bool a5,
        unsigned int *a6)
{
  int v6; // ebx
  int v9; // esi
  BOOL *v10; // r14
  bool v11; // bp
  __int64 v12; // rax
  int v15; // [rsp+34h] [rbp-64h] BYREF
  __int64 v16; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-58h] BYREF
  BOOL v18[4]; // [rsp+48h] [rbp-50h] BYREF

  v6 = 0;
  *a6 = 0;
  if ( a2 >= 3 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IGangImageList *, _QWORD, _QWORD, __int64, BOOL *))(*(_QWORD *)a3 + 40LL))(
           a3,
           a1,
           0LL,
           3LL,
           v18);
    if ( v6 >= 0 )
    {
      v9 = 0;
      v10 = v18;
      while ( v9 < 3 )
      {
        v11 = 1;
        if ( *v10 )
        {
          if ( *v10 != a2 - 1 )
            goto LABEL_13;
          v12 = *(_QWORD *)a3;
          v16 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct IGangImageList *, BOOL, GUID *, __int64 *))(v12 + 32))(
                 a3,
                 *v10,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v16);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v16 + 128LL))(v16, &v15, v17);
            if ( v6 >= 0 )
              v11 = v15 > a4;
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v16);
          if ( v11 )
          {
LABEL_13:
            *a6 = v18[v9];
            return (unsigned int)v6;
          }
        }
        ++v9;
        ++v10;
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
    }
  }
  return (unsigned int)v6;
}
