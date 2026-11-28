/*
 * XREFs of ??1CProfferService@@IEAA@XZ @ 0x1800BBE04
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800508B0 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800F192C (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProfferService::~CProfferService(CProfferService *this)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 *v4; // rcx
  __int64 v5; // rcx

  v1 = 0LL;
  *(_QWORD *)this = &CProfferService::`vftable';
  if ( *((_QWORD *)this + 2) )
  {
    v3 = 0LL;
    do
    {
      v4 = (__int64 *)(v3 + *((_QWORD *)this + 1));
      if ( v4 )
      {
        v5 = *v4;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ++v1;
      v3 += 32LL;
    }
    while ( v1 < *((_QWORD *)this + 2) );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((char *)this + 8);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((char *)this + 8);
}
