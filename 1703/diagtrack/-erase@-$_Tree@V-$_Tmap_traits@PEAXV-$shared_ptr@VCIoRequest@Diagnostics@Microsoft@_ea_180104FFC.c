/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBQEAX@Z @ 0x180104FFC
 * Callers:
 *     _lambda_fdc1b01051f0a89c3bfb76867ed365dc_::operator() @ 0x1801038B8 (_lambda_fdc1b01051f0a89c3bfb76867ed365dc_--operator().c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1801019F4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::erase(
        __int64 ***a1,
        unsigned __int64 *a2)
{
  __int64 **v2; // r8
  __int64 **v4; // r9
  __int64 v5; // r11
  __int64 *v6; // rax
  unsigned __int64 v7; // r10
  __int64 **v8; // rax
  __int64 *v9; // rcx
  __int64 **v10; // rax
  __int64 v11; // rbx
  __int64 *v12; // rcx
  __int64 *i; // rcx
  __int64 *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a1;
  v5 = (__int64)(*a1 + 1);
  v6 = *(__int64 **)v5;
  if ( !*(_BYTE *)(*(_QWORD *)v5 + 25LL) )
  {
    v7 = *a2;
    do
    {
      if ( v6[4] >= v7 )
      {
        if ( *((_BYTE *)v4 + 25) && v7 < v6[4] )
          v4 = (__int64 **)v6;
        v2 = (__int64 **)v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  v8 = v4;
  if ( *((_BYTE *)v4 + 25) )
    v8 = *a1 + 1;
  v9 = *v8;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( *a2 >= v9[4] )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v4 = (__int64 **)v9;
      v9 = (__int64 *)*v9;
    }
  }
  v10 = v2;
  v11 = 0LL;
  while ( v10 != v4 )
  {
    ++v11;
    if ( !*((_BYTE *)v10 + 25) )
    {
      v12 = v10[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( i = v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v10 = (__int64 **)i;
        v10 = (__int64 **)i;
      }
      else
      {
        do
        {
          v10 = (__int64 **)v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::erase(
    a1,
    &v15,
    (__int64 *)v2,
    (__int64 *)v4);
  return v11;
}
