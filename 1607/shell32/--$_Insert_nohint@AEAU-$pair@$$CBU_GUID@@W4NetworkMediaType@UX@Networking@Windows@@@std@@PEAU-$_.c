/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@@Z @ 0x180062DD4
 * Callers:
 *     ?GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z @ 0x180062F50 (-GetAdapterCounts@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAH00@Z.c)
 *     ?OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z @ 0x18054BB00 (-OnInterfaceArrival@NetworkUXManagerClient@Environment@SystemSettings@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@W4NetworkMediaType@UX@Networking@Windows@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@1@1@Z @ 0x180062D54 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@W4NetworkMediaType@UX@Networking@Windows@@@std@@PEAU-$_Tree.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Insert_nohint<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType> &,std::_Tree_node<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        void *lpMem)
{
  _QWORD *v8; // r14
  char v9; // r15
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 i; // rax
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v13 = *(_QWORD *)(*a1 + 8);
    v12 = *a1;
LABEL_2:
    v9 = 1;
    while ( !*(_BYTE *)(v13 + 25) )
    {
      v12 = v13;
      if ( memcmp_0(a4, (const void *)(v13 + 28), 0x10uLL) < 0 )
      {
        v13 = *(_QWORD *)v13;
        goto LABEL_2;
      }
      v9 = 0;
      v13 = *(_QWORD *)(v13 + 16);
    }
    v10 = v12;
    if ( v9 )
    {
      if ( v12 == *v8 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Insert_at<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType> &,std::_Tree_node<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>,void *> *>(
                           a1,
                           &v18,
                           a3,
                           (_QWORD *)v12,
                           v17,
                           lpMem);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v12 + 25) )
      {
        v10 = *(_QWORD *)(v12 + 16);
      }
      else
      {
        v14 = *(_QWORD *)v12;
        if ( *(_BYTE *)(*(_QWORD *)v12 + 25LL) )
        {
          for ( i = *(_QWORD *)(v12 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v10 = i;
          if ( !*(_BYTE *)(v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v14;
            v14 = *(_QWORD *)(v14 + 16);
          }
          while ( !*(_BYTE *)(v14 + 25) );
        }
      }
    }
    if ( memcmp_0((const void *)(v10 + 28), a4, 0x10uLL) >= 0 )
    {
      CZeroInitNew::operator delete(lpMem);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(v16) = v9;
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,enum Windows::Networking::UX::NetworkMediaType,std::less<_GUID>,std::allocator<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>>,0>>::_Insert_at<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType> &,std::_Tree_node<std::pair<_GUID const,enum Windows::Networking::UX::NetworkMediaType>,void *> *>(
                         a1,
                         &v18,
                         v16,
                         (_QWORD *)v12,
                         v17,
                         lpMem);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(lpMem);
    throw;
  }
  return result;
}
