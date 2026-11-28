/*
 * XREFs of ?_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805C5178
 * Callers:
 *     ?Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x180213420 (-Collapse@CPathCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805C5178 (-_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV-$CCoSimpleArray@UCP.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV?$CCoSimpleArray@UCPoint@Geometry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UCPoint@Geometry@@@@@@@Z @ 0x1805C5178 (-_FindEmptyPath@CPathCollapseHandler@@AEAA_NHHHHHAEBUCRect@Geometry@@0_NAEAV-$CCoSimpleArray@UCP.c)
 */

char __fastcall CPathCollapseHandler::_FindEmptyPath(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int *a7,
        int *Status,
        DWORD a9,
        PPROG_INVOKE_SETTING **a10)
{
  __int128 *v10; // rax
  __int64 v11; // r10
  char v12; // si
  int v13; // edx
  int v14; // ecx
  int v15; // r8d
  int v17; // r9d
  int v18; // ecx
  int v19; // r11d
  int v20; // eax
  int v21; // ebx
  int v22; // edi
  unsigned __int64 v23; // rdi
  bool v24; // cc
  int v25; // ecx
  __int128 *v26; // rax
  __int64 v27; // rdi
  char v28; // al
  PPROG_INVOKE_SETTING *v29; // rax
  PPROG_INVOKE_SETTING *v30; // r8
  PPROG_INVOKE_SETTING *v31; // rax
  DWORD v32; // [rsp+40h] [rbp-89h]
  char EmptyPath; // [rsp+50h] [rbp-79h]
  PPROG_INVOKE_SETTING pInvokeSetting_4; // [rsp+58h] [rbp-71h]
  int v35; // [rsp+60h] [rbp-69h]
  int Argsa; // [rsp+64h] [rbp-65h]
  int Args_4; // [rsp+68h] [rbp-61h]
  int v39; // [rsp+6Ch] [rbp-5Dh]
  __int128 v43; // [rsp+90h] [rbp-39h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-29h] BYREF
  _DWORD v45[4]; // [rsp+B0h] [rbp-19h] BYREF

  v10 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16));
  v11 = a1;
  v12 = 0;
  v44 = *v10;
  v13 = v44;
  if ( *(_DWORD *)(a1 + 24) )
    v14 = HIDWORD(v44) - DWORD1(v44);
  else
    v14 = DWORD2(v44) - v44;
  v15 = a5;
  if ( a5 >= v14 )
  {
    if ( (_BYTE)a9 )
    {
      CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a10);
      return 1;
    }
    return v12;
  }
  v17 = a2;
  v18 = 0;
  v19 = a6;
  v20 = DWORD1(v44);
  v21 = a2 - a6;
  if ( a3 > a2 - a6 )
    v21 = a3;
  v22 = a2 + a6;
  Args_4 = v21;
  if ( a4 < a2 + a6 )
    v22 = a4;
  Argsa = v22;
  LOBYTE(v18) = *(_DWORD *)(a1 + 24) == 0;
  if ( a5 == v18 )
    v20 = v44;
  if ( v20 )
  {
    v21 = v17;
    Argsa = v17;
    Args_4 = v17;
    v22 = v17;
  }
  if ( v21 > v22 )
    return v12;
  LOBYTE(v13) = a9;
  v23 = 1LL;
  v35 = v13;
  while ( !*(_DWORD *)(v11 + 24) )
  {
    if ( Status[3] - Status[1] <= 0 || v21 < Status[1] )
      goto LABEL_26;
    v24 = v21 < Status[3];
LABEL_25:
    if ( !v24 )
      goto LABEL_26;
LABEL_45:
    Args_4 = ++v21;
    if ( v21 > Argsa )
      return v12;
  }
  if ( Status[2] - *Status > 0 && v21 >= *Status )
  {
    v24 = v21 < Status[2];
    goto LABEL_25;
  }
LABEL_26:
  v25 = 0;
  v39 = 0;
  if ( v19 > 0 )
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(v11 + 24) )
      {
        v45[0] = v25 + v21;
        v45[1] = v15;
        v45[2] = v25 + v21 + 1;
        v45[3] = v15 + 1;
        v26 = (__int128 *)v45;
      }
      else
      {
        DWORD1(v44) = v25 + v21;
        DWORD2(v44) = v15 + 1;
        LODWORD(v44) = v15;
        HIDWORD(v44) = v25 + v21 + 1;
        v26 = &v44;
      }
      v27 = *(_QWORD *)(v11 + 16);
      v43 = *v26;
      v28 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 88LL))(v27, &v43);
      v19 = a6;
      v23 = 1LL;
      v21 = Args_4;
      v15 = a5;
      v11 = a1;
      if ( !v28 )
        goto LABEL_44;
      v25 = v39 + 1;
      v39 = v25;
      if ( v25 >= a6 )
      {
        v13 = v35;
        break;
      }
    }
  }
  if ( *(_DWORD *)(v11 + 24) )
  {
    if ( !(_BYTE)v13 && v21 >= *a7 )
    {
      v13 = v21 <= a7[2];
LABEL_41:
      v35 = v13;
    }
  }
  else if ( !(_BYTE)v13 && v21 >= a7[1] && v21 <= a7[3] )
  {
    LOBYTE(v13) = 1;
    goto LABEL_41;
  }
  LOBYTE(v32) = v13;
  EmptyPath = CPathCollapseHandler::_FindEmptyPath(
                v11,
                v21,
                a3,
                a4,
                v15 + 1,
                v19,
                (__int64)a7,
                (DWORD)Status,
                v32,
                (__int64)a10);
  if ( !EmptyPath )
  {
    v15 = a5;
    v11 = a1;
    v19 = a6;
LABEL_44:
    v13 = v35;
    goto LABEL_45;
  }
  if ( *(_DWORD *)(a1 + 24) )
    pInvokeSetting_4 = (PPROG_INVOKE_SETTING)__PAIR64__(a5, v21);
  else
    pInvokeSetting_4 = (PPROG_INVOKE_SETTING)__PAIR64__(v21, a5);
  v29 = a10[1];
  if ( v29 )
    v23 = (unsigned __int64)v29 + 1;
  if ( v23 <= (unsigned __int64)a10[3]
    || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              (__int64)a10,
              v23) >= 0 )
  {
    v30 = a10[1];
    if ( v30 )
      memmove(*a10 + 1, *a10, 8LL * (_QWORD)v30);
    v31 = *a10;
    a10[1] = (PPROG_INVOKE_SETTING *)v23;
    if ( v31 )
      *v31 = pInvokeSetting_4;
  }
  return EmptyPath;
}
