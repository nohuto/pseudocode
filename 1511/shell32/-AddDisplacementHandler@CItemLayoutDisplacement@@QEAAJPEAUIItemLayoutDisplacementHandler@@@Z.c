/*
 * XREFs of ?AddDisplacementHandler@CItemLayoutDisplacement@@QEAAJPEAUIItemLayoutDisplacementHandler@@@Z @ 0x1805C41AC
 * Callers:
 *     ?RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z @ 0x1805BD138 (-RuntimeClassInitialize@CPortraitTileLayoutResolver@@QEAAJW4LAYOUT_RESOLVER_OPTIONS@@@Z.c)
 *     ?RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805BF470 (-RuntimeClassInitialize@CGroupsLayoutResolver@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CItemLayoutDisplacement::AddDisplacementHandler(
        CItemLayoutDisplacement *this,
        struct IItemLayoutDisplacementHandler *a2)
{
  struct IItemLayoutDisplacementHandler *v3; // rbx
  __int64 v4; // rdx
  int v5; // esi
  struct IItemLayoutDisplacementHandler **v6; // r8
  struct IItemLayoutDisplacementHandler *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  v3 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v4 = *((_QWORD *)this + 1);
  v5 = 0;
  if ( v4 != *((_QWORD *)this + 3)
    || (v5 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               (__int64)this,
               v4 + 1),
        v5 >= 0) )
  {
    v6 = (struct IItemLayoutDisplacementHandler **)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
    if ( v6 )
    {
      *v6 = 0LL;
      if ( v6 != &v8 )
      {
        *v6 = v3;
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IItemLayoutDisplacementHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v5;
}
