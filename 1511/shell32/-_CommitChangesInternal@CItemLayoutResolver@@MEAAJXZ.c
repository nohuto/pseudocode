/*
 * XREFs of ?_CommitChangesInternal@CItemLayoutResolver@@MEAAJXZ @ 0x1805C3090
 * Callers:
 *     ?_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ @ 0x1805BD580 (-_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@AEBQEAUIItemLayoutResolverCallback@@AEAV?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@@Z @ 0x1805C8BF0 (--$s_EnumAdaptor@V_lambda_b8e68f7d8a68ff2f567d8857264eb006_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

__int64 __fastcall CItemLayoutResolver::_CommitChangesInternal(CItemLayoutResolver *this)
{
  int v2; // ebp
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 208LL))(*((_QWORD *)this + 6));
  if ( v2 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 56LL))(*((_QWORD *)this + 6)) )
    {
      v3 = 1;
      if ( *((_QWORD *)this + 22) )
      {
        v4 = 0LL;
        do
        {
          if ( (unsigned int)v4 >= *((_DWORD *)this + 41) )
            break;
          v5 = *((_QWORD *)this + 22);
          if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
            v3 = CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_b8e68f7d8a68ff2f567d8857264eb006_>(
                   &v7,
                   v5 + 8 + 24 * v4,
                   v5 + 16 + 24 * v4);
          v4 = (unsigned int)(v4 + 1);
        }
        while ( v3 );
      }
    }
  }
  return (unsigned int)v2;
}
