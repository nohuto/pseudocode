/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180470910
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180070824 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180470E64 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 */

struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // edi
  int *v7; // r15
  _DWORD *Children; // rax
  _DWORD *v9; // r12
  unsigned int v10; // ebx
  int v11; // r14d
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r15
  _DWORD *v15; // rax
  DirectUI::Element *v16; // rbx
  struct DirectUI::IClassInfo *v17; // rdi
  __int64 v18; // rcx
  DirectUI::Element **v19; // rdx
  BOOL v21[2]; // [rsp+30h] [rbp-41h] BYREF
  int v22; // [rsp+38h] [rbp-39h]
  __int64 v23; // [rsp+40h] [rbp-31h]
  DirectUI::Element *v24; // [rsp+48h] [rbp-29h]
  int *v25; // [rsp+50h] [rbp-21h]
  __int64 v26; // [rsp+58h] [rbp-19h] BYREF
  __int64 v27; // [rsp+60h] [rbp-11h]
  __int64 v28; // [rsp+68h] [rbp-9h]
  __int64 v29; // [rsp+70h] [rbp-1h]
  DirectUI::Value *v30; // [rsp+78h] [rbp+7h] BYREF
  int v31; // [rsp+80h] [rbp+Fh] BYREF
  int v32; // [rsp+84h] [rbp+13h]

  v5 = (int)a4;
  *(_QWORD *)v21 = a5;
  v22 = (int)a4;
  v7 = a2;
  v25 = a2;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
    return (struct tagSIZE)v7;
  v30 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v30);
  v9 = Children;
  if ( !Children )
    goto LABEL_33;
  v10 = *Children & 0xFFFFFFF;
  v26 = 0LL;
  v11 = 0;
  v27 = 0LL;
  v12 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v23 = v10;
  if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              (__int64)&v26,
              v10) < 0 )
    goto LABEL_32;
  if ( !v10 )
    goto LABEL_23;
  v14 = 0LL;
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
      v15 = (_DWORD *)*((_QWORD *)v9 + 1);
    else
      v15 = v9 + 2;
    v16 = *(DirectUI::Element **)&v15[v14];
    v24 = v16;
    if ( DirectUI::Element::GetLayoutPos(v16) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v16, (unsigned int)&v31, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      v17 = ShellItemLink::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 280LL))(v24) == v17 )
      {
        v18 = v27;
        if ( v27 == v29 )
        {
          if ( (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                      (__int64)&v26,
                      v27 + 1) < 0 )
            goto LABEL_21;
          v18 = v27;
        }
        v13 = v18 + 1;
        v27 = v13;
        v19 = (DirectUI::Element **)(v26 - 8 + 8 * v13);
        if ( v19 )
          *v19 = v24;
      }
      else if ( v31 >= 0 )
      {
        v11 += v31;
        if ( v32 >= 0 && v32 > v12 )
          v12 = v32;
      }
    }
LABEL_21:
    v14 += 2LL;
    --v23;
  }
  while ( v23 );
  v7 = v25;
  v5 = v22;
LABEL_23:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(
    v13,
    (unsigned int)v21,
    (unsigned int)&v26,
    a3 - v11,
    *(__int64 *)v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
  if ( v21[0] >= 0 )
    v11 += v21[0];
  if ( v21[1] >= 0 && v21[1] > v12 )
    v12 = v21[1];
  if ( v11 < a3 )
    *v7 = v11;
  if ( v12 < v5 )
    v7[1] = v12;
LABEL_32:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
LABEL_33:
  CValuePtr::Release(&v30);
  return (struct tagSIZE)v7;
}
