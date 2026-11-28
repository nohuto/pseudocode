/*
 * XREFs of ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803FE560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@@Z @ 0x1803FD01C (--$CoReduceArraySizeEmptyOnZero@UINDIVIDUAL_CONFLICT_MAPPING_DATA@@@@YAJKKPEAPEAUINDIVIDUAL_CONF.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x18040147C (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     SafeFreeConflictItemMetadata @ 0x180402AC8 (SafeFreeConflictItemMetadata.c)
 */

__int64 __fastcall CConflictInterrupt::GetConflictFilterMapping(
        __int64 a1,
        int a2,
        LPVOID *a3,
        unsigned int *a4,
        LPVOID *a5,
        unsigned int *a6,
        _QWORD *a7,
        unsigned int *a8,
        _DWORD *a9)
{
  void *v11; // rdi
  unsigned int v12; // r13d
  unsigned int v13; // r12d
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, unsigned int *); // rax
  int v17; // ebx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **); // rcx
  unsigned int v19; // r14d
  int v20; // esi
  LPVOID *v21; // rcx
  _DWORD *v22; // rcx
  int v23; // eax
  CConflictInterrupt *v24; // rcx
  unsigned int v25; // ebx
  _DWORD *v26; // r12
  _DWORD *v27; // rdi
  char v28; // r15
  CConflictInterrupt *v29; // rcx
  _DWORD *v30; // rax
  int v31; // esi
  CConflictInterrupt *v32; // rcx
  unsigned int v33; // r12d
  unsigned int *v34; // rdi
  int v35; // ebx
  _DWORD *v36; // r13
  bool v37; // sf
  int v38; // eax
  unsigned int v40; // [rsp+20h] [rbp-C9h]
  unsigned int v41; // [rsp+24h] [rbp-C5h]
  int v42; // [rsp+28h] [rbp-C1h]
  int v43; // [rsp+2Ch] [rbp-BDh]
  int v44; // [rsp+2Ch] [rbp-BDh]
  void *v45; // [rsp+30h] [rbp-B9h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-B1h] BYREF
  LPVOID v47[2]; // [rsp+40h] [rbp-A9h] BYREF
  LPVOID *v48; // [rsp+50h] [rbp-99h]
  unsigned int *v49; // [rsp+58h] [rbp-91h]
  LPVOID *v50; // [rsp+60h] [rbp-89h]
  unsigned int *v51; // [rsp+68h] [rbp-81h]
  _QWORD *v52; // [rsp+70h] [rbp-79h]
  unsigned int *v53; // [rsp+78h] [rbp-71h]
  _DWORD *v54; // [rsp+80h] [rbp-69h]
  struct IFileOperationConflictItemsMetadata *v55; // [rsp+88h] [rbp-61h] BYREF
  unsigned int v56; // [rsp+90h] [rbp-59h] BYREF
  _QWORD v57[4]; // [rsp+98h] [rbp-51h] BYREF
  unsigned int v58; // [rsp+B8h] [rbp-31h]
  _QWORD v59[4]; // [rsp+C0h] [rbp-29h] BYREF
  int v60; // [rsp+E0h] [rbp-9h]

  v11 = 0LL;
  *a3 = 0LL;
  v12 = 0;
  v48 = a3;
  v13 = 0;
  *a5 = 0LL;
  *a7 = 0LL;
  *a4 = 0;
  *a6 = 0;
  *a8 = 0;
  *a9 = 0;
  v50 = a5;
  v14 = *(__int64 **)(a1 + 32);
  v51 = a6;
  v49 = a4;
  v52 = a7;
  v15 = *v14;
  v53 = a8;
  v54 = a9;
  pv = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64 *, unsigned int *))(v15 + 24);
  v47[0] = 0LL;
  v41 = 0;
  v40 = 0;
  v42 = 0;
  v17 = v16(v14, &v56);
  if ( v17 < 0 )
    goto LABEL_45;
  v18 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))(a1 + 32);
  v55 = 0LL;
  v19 = v56 >> 1;
  v17 = (**v18)(v18, &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4, &v55);
  if ( v17 < 0 )
    goto LABEL_13;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v17 = -2147024809;
      goto LABEL_13;
    }
    pv = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
      goto LABEL_11;
    v20 = ((v19 * (unsigned __int128)8uLL) >> 64) + 1;
    v17 = CTCoAllocPolicy::Alloc(0LL, (unsigned __int8)((v19 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v19, &pv);
    if ( v17 < 0 )
      goto LABEL_12;
    v47[0] = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
    {
LABEL_11:
      v17 = -2147024362;
      goto LABEL_12;
    }
    v17 = CTCoAllocPolicy::Alloc(0LL, v20, 8LL * v19, v47);
    if ( v17 < 0 )
    {
LABEL_12:
      v13 = 0;
      goto LABEL_13;
    }
    v45 = 0LL;
    if ( !is_mul_ok(v19, (unsigned int)((v19 * (unsigned __int128)8uLL) >> 64) + 4) )
      goto LABEL_11;
    v23 = CTCoAllocPolicy::Alloc(0LL, v20, v19 * (unsigned __int64)(unsigned int)(v20 + 3), &v45);
    v11 = v45;
    v17 = v23;
    if ( v23 < 0 )
    {
      v13 = 0;
    }
    else
    {
      v25 = 0;
      if ( v19 )
      {
        v26 = v45;
        v27 = pv;
        do
        {
          v28 = 0;
          v43 = 0;
          if ( (int)CConflictInterrupt::_GetItemMetadata(v24, v12, v55, (struct CONFLICT_ITEM_METADATA *)v59) < 0 )
            goto LABEL_26;
          v43 = v60;
          if ( (int)CConflictInterrupt::_GetItemMetadata(v29, v12 + 1, v55, (struct CONFLICT_ITEM_METADATA *)v57) >= 0 )
          {
            if ( v59[0] != v57[0] || (v28 = ((v19 * (unsigned __int128)8uLL) >> 64) + 1, v59[1] != v57[1]) )
              v28 = 0;
            SafeFreeConflictItemMetadata(v57);
          }
          SafeFreeConflictItemMetadata(v59);
          if ( v28 )
          {
            *v26 = -1;
            v30 = v47[0];
            *((_DWORD *)v47[0] + 2 * v40 + 1) = v43;
            v30[2 * v40] = v25;
            v40 += v20;
          }
          else
          {
LABEL_26:
            v42 += v43 != 0;
            v27[2 * v41 + 1] = v43;
            v27[2 * v41] = v25;
            *v26 = v41;
            v24 = (CConflictInterrupt *)(v20 + v41);
            v41 += v20;
          }
          v25 += v20;
          v12 += 2;
          ++v26;
        }
        while ( v25 < v19 );
        v11 = v45;
        v12 = v41;
      }
      v13 = v40;
      v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v19, v12, &pv);
      if ( v17 >= 0 )
        v17 = CoReduceArraySizeEmptyOnZero<INDIVIDUAL_CONFLICT_MAPPING_DATA>(v19, v40, v47);
    }
  }
  else
  {
    pv = 0LL;
    v12 = v19;
    if ( !is_mul_ok(v19, 8uLL) )
      goto LABEL_11;
    v31 = ((v19 * (unsigned __int128)8uLL) >> 64) + 1;
    v17 = CTCoAllocPolicy::Alloc(0LL, (unsigned __int8)((v19 * (unsigned __int128)8uLL) >> 64) + 1, 8LL * v19, &pv);
    if ( v17 < 0 )
      goto LABEL_12;
    v47[0] = 0LL;
    if ( !is_mul_ok(0LL, 8uLL) )
      goto LABEL_11;
    v17 = CTCoAllocPolicy::Alloc(0LL, v31, 0LL, v47);
    if ( v17 < 0 )
      goto LABEL_12;
    v45 = 0LL;
    if ( !is_mul_ok(v19, (unsigned int)((v19 * (unsigned __int128)8uLL) >> 64) + 4) )
      goto LABEL_11;
    v17 = CTCoAllocPolicy::Alloc(0LL, v31, v19 * (unsigned __int64)(unsigned int)(v31 + 3), &v45);
    v44 = v17;
    if ( v17 >= 0 && (v33 = 0, v19) )
    {
      v34 = (unsigned int *)v45;
      v35 = 0;
      v36 = pv;
      do
      {
        *v36 = v33;
        *v34++ = v33;
        v37 = (int)CConflictInterrupt::_GetItemMetadata(v32, 2 * v33, v55, (struct CONFLICT_ITEM_METADATA *)v57) < 0;
        v32 = 0LL;
        v38 = 0;
        if ( !v37 )
          v32 = (CConflictInterrupt *)v58;
        v36[1] = (_DWORD)v32;
        LOBYTE(v38) = (_DWORD)v32 != 0;
        v33 += v31;
        v35 += v38;
        v36 += 2;
      }
      while ( v33 < v19 );
      v11 = v45;
      v12 = v19;
      v42 = v35;
      v13 = 0;
      v17 = v44;
    }
    else
    {
      v11 = v45;
      v13 = 0;
    }
  }
LABEL_13:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v55);
  if ( v17 < 0 )
  {
LABEL_45:
    CoTaskMemFree(pv);
    CoTaskMemFree(v47[0]);
    CoTaskMemFree(v11);
    return (unsigned int)v17;
  }
  *v48 = pv;
  v21 = v50;
  *v49 = v12;
  *v21 = v47[0];
  v22 = v54;
  *v51 = v13;
  *v52 = v11;
  *v53 = v19;
  *v22 = v42;
  return (unsigned int)v17;
}
