/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x18036B364
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180361B40 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  __int64 v1; // r9
  int v2; // eax
  __int64 v3; // r8
  _QWORD *v4; // rdx
  int v5; // edi
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  char *v8; // rcx
  __int64 v9; // rdx
  AgileGitPtr *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((int *)this + 46);
  v2 = 0;
  v3 = v1;
  if ( (int)v1 > 0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 22);
    do
    {
      if ( !*v4 )
        ++v2;
      ++v4;
      --v3;
    }
    while ( v3 );
  }
  v5 = *((_DWORD *)this + 38);
  if ( v5 > v2 )
  {
    v6 = (unsigned int)(v5 - v2);
    v7 = (_QWORD *)((char *)this + 176);
    v8 = (char *)this + 176;
    if ( (int)v6 < 10 )
      v6 = 10LL;
    CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
      v8,
      (int)v6 + (int)v1);
    v11 = 0LL;
    do
    {
      v9 = v7[1];
      if ( v9 != v7[3]
        || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                  v7,
                  v9 + 1) >= 0 )
      {
        v10 = (AgileGitPtr *)(*v7 + 8 * v7[1]++);
        if ( v10 )
          AgileGitPtr::AgileGitPtr(v10, (const struct AgileGitPtr *)&v11);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
      --v6;
    }
    while ( v6 );
  }
}
