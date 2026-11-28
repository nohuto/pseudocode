/*
 * XREFs of ?_ApplyPendingMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805C649C
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C5F70 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805C6328 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@V-$CRefCountedObject@UPendingCellCoordinates@CCompoundDisp.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_ApplyPendingMove(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  __int64 v6; // rsi
  unsigned __int64 v7; // r12
  int v8; // eax
  _DWORD *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // ecx
  int v15; // r8d
  int v16; // ecx
  __int64 *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // r12
  __int64 v21; // rdi
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdi
  int v28; // ecx
  int v29; // r8d
  int v30; // ecx
  __int64 v31; // rdi
  __int128 v32; // [rsp+20h] [rbp-50h] BYREF
  __int64 v33; // [rsp+30h] [rbp-40h]
  __int128 v34; // [rsp+40h] [rbp-30h] BYREF
  __int128 v35; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v3 = *a3;
  v33 = a2;
  v6 = a2;
  if ( !*(_QWORD *)(v3 + 32) )
  {
LABEL_20:
    v21 = *(_QWORD *)(a1 + 16);
    v35 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v21 + 112LL))(v21, v6, &v35);
    v23 = v22;
    if ( v22 >= 0 )
    {
      v27 = *(_QWORD *)(a1 + 16);
      v28 = *(_DWORD *)(*a3 + 56);
      v29 = *(_DWORD *)(*a3 + 60) - DWORD1(v35);
      HIDWORD(v35) += v29;
      v30 = v28 - v35;
      DWORD2(v35) += v30;
      LODWORD(v35) = v30 + v35;
      DWORD1(v35) += v29;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 192LL))(v27, v6);
      v23 = v22;
      if ( v22 >= 0 )
      {
        v31 = *(_QWORD *)(a1 + 16);
        v34 = v35;
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v31 + 176LL))(v31, v6, &v34);
        v23 = v22;
        if ( v22 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 200LL))(*(_QWORD *)(a1 + 16), v6);
          v23 = v22;
          if ( v22 >= 0 )
            return 0LL;
          v24 = 202LL;
        }
        else
        {
          v24 = 201LL;
        }
      }
      else
      {
        v24 = 200LL;
      }
    }
    else
    {
      v24 = 198LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v24,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)(unsigned int)v22);
    return v23;
  }
  v7 = 0LL;
  do
  {
    *(_QWORD *)&v32 = 0LL;
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>>>::GetAt(
           (_QWORD *)(v3 + 24),
           v7,
           (__int64 *)&v32);
    v9 = (_DWORD *)v32;
    v10 = v8;
    if ( v8 < 0 )
    {
      v26 = 175LL;
      goto LABEL_25;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 192LL))(*(_QWORD *)(a1 + 16), v32 + 8);
    v10 = v8;
    if ( v8 < 0 )
    {
      v26 = 176LL;
      goto LABEL_25;
    }
    if ( v9 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
    v3 = *a3;
    ++v7;
  }
  while ( v7 < *(_QWORD *)(*a3 + 32) );
  v11 = *a3;
  v12 = 0LL;
  if ( *(_QWORD *)(*a3 + 32) )
  {
    while ( 1 )
    {
      *(_QWORD *)&v32 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>>>::GetAt(
             (_QWORD *)(v11 + 24),
             v12,
             (__int64 *)&v32);
      v9 = (_DWORD *)v32;
      v10 = v8;
      if ( v8 < 0 )
        break;
      v13 = *(_QWORD *)(a1 + 16);
      v34 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v13 + 112LL))(v13, v32 + 8, &v34);
      v10 = v8;
      if ( v8 < 0 )
      {
        v26 = 184LL;
        goto LABEL_25;
      }
      v14 = v9[6];
      v15 = v9[7];
      HIDWORD(v34) += v15 - DWORD1(v34);
      v16 = v14 - v34;
      DWORD2(v34) += v16;
      v17 = *(__int64 **)(a1 + 16);
      LODWORD(v34) = v16 + v34;
      DWORD1(v34) = v15;
      v18 = *v17;
      v32 = v34;
      v8 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, __int128 *))(v18 + 176))(v17, v9 + 2, &v32);
      v10 = v8;
      if ( v8 < 0 )
      {
        v26 = 186LL;
        goto LABEL_25;
      }
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
      v11 = *a3;
      if ( ++v12 >= *(_QWORD *)(*a3 + 32) )
        goto LABEL_13;
    }
    v26 = 182LL;
  }
  else
  {
LABEL_13:
    v19 = *a3;
    v20 = 0LL;
    if ( !*(_QWORD *)(*a3 + 32) )
    {
LABEL_19:
      v6 = v33;
      goto LABEL_20;
    }
    while ( 1 )
    {
      *(_QWORD *)&v32 = 0LL;
      v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>>>::GetAt(
             (_QWORD *)(v19 + 24),
             v20,
             (__int64 *)&v32);
      v9 = (_DWORD *)v32;
      v10 = v8;
      if ( v8 < 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 200LL))(*(_QWORD *)(a1 + 16), v32 + 8);
      v10 = v8;
      if ( v8 < 0 )
      {
        v26 = 193LL;
        goto LABEL_25;
      }
      if ( v9 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
      v19 = *a3;
      if ( ++v20 >= *(_QWORD *)(*a3 + 32) )
        goto LABEL_19;
    }
    v26 = 192LL;
  }
LABEL_25:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v26,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
    (const char *)(unsigned int)v8);
  if ( v9 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
