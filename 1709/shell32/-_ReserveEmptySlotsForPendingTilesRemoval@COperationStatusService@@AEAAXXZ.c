/*
 * XREFs of ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1802AF8FC
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A5900 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1803E4BCC (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

void __fastcall COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval(COperationStatusService *this)
{
  __int64 v1; // r10
  int v2; // edx
  __int64 v3; // r8
  _QWORD *v4; // r9
  int v5; // eax
  int v7; // edi
  __int64 v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((int *)this + 46);
  v2 = 0;
  v3 = v1;
  if ( (int)v1 > 0 )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 22);
    do
    {
      v5 = v2 + 1;
      if ( *v4++ != 0LL )
        v5 = v2;
      v2 = v5;
      --v3;
    }
    while ( v3 );
  }
  v7 = *((_DWORD *)this + 38);
  if ( v7 > v2 )
  {
    v8 = (unsigned int)(v7 - v2);
    if ( (int)v8 < 10 )
      v8 = 10LL;
    v9 = (_QWORD *)((char *)this + 176);
    CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
      (char *)this + 176,
      (int)v8 + (int)v1);
    v12 = 0LL;
    do
    {
      v10 = v9[1];
      if ( v10 != v9[3]
        || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                  v9,
                  v10 + 1) >= 0 )
      {
        v11 = *v9 + 8 * v9[1]++;
        if ( v11 )
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v11, &v12);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
      --v8;
    }
    while ( v8 );
  }
}
