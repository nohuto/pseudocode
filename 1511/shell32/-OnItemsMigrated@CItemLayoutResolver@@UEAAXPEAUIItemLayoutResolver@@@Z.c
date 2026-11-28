/*
 * XREFs of ?OnItemsMigrated@CItemLayoutResolver@@UEAAXPEAUIItemLayoutResolver@@@Z @ 0x1805C25A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_0770d4f89e9292c7b065a9c81f0dc4da_@@@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0770d4f89e9292c7b065a9c81f0dc4da_@@AEBQEAUIItemLayoutResolverInternalCallback@@AEAV?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@@Z @ 0x1805C07DC (--$s_EnumAdaptor@V_lambda_0770d4f89e9292c7b065a9c81f0dc4da_@@@-$CSimpleHashTable@PEAUIItemLayout.c)
 */

void __fastcall CItemLayoutResolver::OnItemsMigrated(CItemLayoutResolver *this, struct IItemLayoutResolver *a2)
{
  bool v2; // zf
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  struct IItemLayoutResolver **v7; // [rsp+30h] [rbp+8h] BYREF
  struct IItemLayoutResolver *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *((_QWORD *)this + 21) == 0LL;
  v7 = &v8;
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 39) )
        break;
      v6 = *((_QWORD *)this + 21);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0770d4f89e9292c7b065a9c81f0dc4da_>(
               &v7,
               v6 + 8 + 24 * v5,
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
}
