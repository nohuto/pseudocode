/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x18036D7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x18036C51C (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x180370444 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x180371908 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        unsigned int **a7,
        unsigned int *a8,
        _DWORD *a9)
{
  unsigned int *v11; // rsi
  unsigned int v12; // r12d
  unsigned int v13; // r13d
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, unsigned int *); // rax
  int v17; // ebx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rcx
  unsigned int v19; // r14d
  int v20; // eax
  CConflictInterrupt *v21; // rcx
  unsigned int v22; // r13d
  int v23; // eax
  unsigned int v24; // ebx
  _DWORD *v25; // r15
  unsigned int v26; // esi
  char v27; // r12
  CConflictInterrupt *v28; // rcx
  _DWORD *v29; // rax
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  unsigned int v35; // r12d
  _DWORD *v36; // r13
  int v37; // ebx
  bool v38; // sf
  int v39; // eax
  LPVOID *v40; // rcx
  _DWORD *v41; // rcx
  unsigned int v43; // [rsp+20h] [rbp-C9h]
  unsigned int v44; // [rsp+24h] [rbp-C5h]
  int v45; // [rsp+28h] [rbp-C1h]
  int v46; // [rsp+28h] [rbp-C1h]
  int v47; // [rsp+2Ch] [rbp-BDh]
  LPVOID pv; // [rsp+30h] [rbp-B9h] BYREF
  LPVOID v49; // [rsp+38h] [rbp-B1h] BYREF
  void *v50; // [rsp+40h] [rbp-A9h] BYREF
  unsigned int *v51; // [rsp+48h] [rbp-A1h]
  LPVOID *v52; // [rsp+50h] [rbp-99h]
  unsigned int *v53; // [rsp+58h] [rbp-91h]
  LPVOID *v54; // [rsp+60h] [rbp-89h]
  unsigned int *v55; // [rsp+68h] [rbp-81h]
  unsigned int **v56; // [rsp+70h] [rbp-79h]
  unsigned int *v57; // [rsp+78h] [rbp-71h]
  _DWORD *v58; // [rsp+80h] [rbp-69h]
  struct IFileOperationConflictItemsMetadata *v59; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v60; // [rsp+90h] [rbp-59h] BYREF
  _QWORD v61[4]; // [rsp+98h] [rbp-51h] BYREF
  unsigned int v62; // [rsp+B8h] [rbp-31h]
  _QWORD v63[4]; // [rsp+C0h] [rbp-29h] BYREF
  int v64; // [rsp+E0h] [rbp-9h]

  v11 = 0LL;
  *a3 = 0LL;
  v12 = 0;
  v52 = a3;
  v13 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  v54 = a5;
  v14 = *(__int64 **)(a1 + 32);
  v55 = a6;
  v53 = a4;
  v56 = a7;
  v15 = *v14;
  v57 = a8;
  v58 = a9;
  pv = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64 *, unsigned int *))(v15 + 24);
  v49 = 0LL;
  v51 = 0LL;
  v44 = 0;
  v43 = 0;
  v47 = 0;
  v17 = v16(v14, &v60);
  if ( v17 < 0 )
    goto LABEL_48;
  v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32);
  v59 = 0LL;
  v19 = v60 >> 1;
  v20 = (**v18)(v18, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v59);
  v21 = 0LL;
  v17 = v20;
  if ( v20 < 0 )
    goto LABEL_6;
  if ( !a2 )
  {
    pv = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
      goto LABEL_34;
    v32 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
    v21 = 0LL;
    v46 = v32;
    v17 = v32;
    if ( v32 < 0 )
      goto LABEL_38;
    v49 = 0LL;
    if ( !is_mul_ok(0LL, 8uLL) )
      goto LABEL_34;
    v33 = CTCoAllocPolicy::Alloc(0LL, 1, 0LL, &v49);
    v21 = 0LL;
    v46 = v33;
    v17 = v33;
    if ( v33 >= 0 )
    {
      v51 = 0LL;
      v50 = 0LL;
      if ( !is_mul_ok(v19, 4uLL) )
      {
LABEL_34:
        v17 = -2147024362;
        v46 = -2147024362;
        goto LABEL_38;
      }
      v34 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v19, &v50);
      v11 = (unsigned int *)v50;
      v17 = v34;
      v51 = (unsigned int *)v50;
      v21 = 0LL;
      v46 = v34;
    }
LABEL_38:
    v22 = 0;
    if ( v17 >= 0 )
    {
      v35 = 0;
      if ( v19 )
      {
        v36 = pv;
        v37 = 0;
        do
        {
          *v36 = v35;
          *v11++ = v35;
          v38 = (int)CConflictInterrupt::_GetItemMetadata(v21, 2 * v35, v59, (struct CONFLICT_ITEM_METADATA *)v61) < 0;
          v21 = 0LL;
          v39 = 0;
          if ( !v38 )
            v21 = (CConflictInterrupt *)v62;
          v36[1] = (_DWORD)v21;
          LOBYTE(v39) = (_DWORD)v21 != 0;
          ++v35;
          v37 += v39;
          v36 += 2;
        }
        while ( v35 < v19 );
        v11 = v51;
        v22 = 0;
        v47 = v37;
        v17 = v46;
      }
    }
    v12 = v19;
    goto LABEL_46;
  }
  if ( a2 != 1 )
  {
    v17 = -2147024809;
LABEL_6:
    v22 = 0;
    goto LABEL_46;
  }
  pv = 0LL;
  if ( !is_mul_ok(v19, 8uLL) )
    goto LABEL_8;
  v17 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &pv);
  if ( v17 < 0 )
    goto LABEL_9;
  v49 = 0LL;
  if ( !is_mul_ok(v19, 8uLL) )
    goto LABEL_8;
  v17 = CTCoAllocPolicy::Alloc(0LL, 1, 8LL * v19, &v49);
  if ( v17 < 0 )
    goto LABEL_9;
  v50 = 0LL;
  if ( !is_mul_ok(v19, 4uLL) )
  {
LABEL_8:
    v17 = -2147024362;
LABEL_9:
    v22 = 0;
    v12 = 0;
    goto LABEL_46;
  }
  v23 = CTCoAllocPolicy::Alloc(0LL, 1, 4LL * v19, &v50);
  v11 = (unsigned int *)v50;
  v17 = v23;
  if ( v23 < 0 )
    goto LABEL_9;
  v51 = (unsigned int *)v50;
  v24 = 0;
  if ( v19 )
  {
    v25 = v50;
    v26 = 0;
    do
    {
      v45 = 0;
      v27 = 0;
      if ( (int)CConflictInterrupt::_GetItemMetadata(0LL, v13, v59, (struct CONFLICT_ITEM_METADATA *)v63) < 0 )
        goto LABEL_25;
      v45 = v64;
      if ( (int)CConflictInterrupt::_GetItemMetadata(v28, v13 + 1, v59, (struct CONFLICT_ITEM_METADATA *)v61) >= 0 )
      {
        if ( v63[0] != v61[0] || (v27 = 1, v63[1] != v61[1]) )
          v27 = 0;
        SafeFreeConflictItemMetadata(v61);
      }
      SafeFreeConflictItemMetadata(v63);
      if ( v27 )
      {
        *v25 = -1;
        v29 = v49;
        v30 = v26++;
        *((_DWORD *)v49 + 2 * v30 + 1) = v45;
        v29[2 * v30] = v24;
      }
      else
      {
LABEL_25:
        v31 = pv;
        *((_DWORD *)pv + 2 * v44 + 1) = v45;
        v31[2 * v44] = v24;
        *v25 = v44;
        v47 += v45 != 0;
        ++v44;
      }
      ++v24;
      v13 += 2;
      ++v25;
    }
    while ( v24 < v19 );
    v43 = v26;
    v13 = v26;
    v11 = v51;
  }
  v12 = v44;
  v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v19, v44, &pv);
  if ( v17 >= 0 )
    v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v19, v13, &v49);
  v22 = v43;
LABEL_46:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v59);
  if ( v17 < 0 )
  {
LABEL_48:
    CoTaskMemFree(pv);
    CoTaskMemFree(v49);
    CoTaskMemFree(v11);
    return (unsigned int)v17;
  }
  *v52 = pv;
  v40 = v54;
  *v53 = v12;
  *v40 = v49;
  v41 = v58;
  *v55 = v22;
  *v56 = v11;
  *v57 = v19;
  *v41 = v47;
  return (unsigned int)v17;
}
