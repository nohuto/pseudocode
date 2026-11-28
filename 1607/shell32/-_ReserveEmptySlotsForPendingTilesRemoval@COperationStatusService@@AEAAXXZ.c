/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x180161EC8
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180162180 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KPEAUIOperationDataReader@@AEBU.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 */

void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  __int64 v1; // r9
  int v2; // eax
  __int64 v3; // r8
  int v4; // edi
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((int *)this + 46);
  v2 = 0;
  v3 = v1;
  if ( (int)v1 > 0 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 22);
    do
    {
      if ( !*v10 )
        ++v2;
      ++v10;
      --v3;
    }
    while ( v3 );
  }
  v4 = *((_DWORD *)this + 38);
  if ( v4 > v2 )
  {
    v5 = (unsigned int)(v4 - v2);
    v6 = (_QWORD *)((char *)this + 176);
    v7 = (char *)this + 176;
    if ( (int)v5 < 10 )
      v5 = 10LL;
    CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
      (__int64)v7,
      (int)v5 + (int)v1);
    v11 = 0LL;
    do
    {
      v8 = v6[1];
      if ( v8 != v6[3]
        || (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                  (__int64)v6,
                  v8 + 1) >= 0 )
      {
        v9 = (__int64 *)(*v6 + 8 * v6[1]++);
        if ( v9 )
          Microsoft::WRL::WeakRef::WeakRef(v9, &v11);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
      --v5;
    }
    while ( v5 );
  }
}
