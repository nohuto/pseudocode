/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180170B08
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180170660 (--$_Insert_hint@AEAU-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@1@Z @ 0x180170398 (--$_Insert_at@AEAU-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_no.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x180172870 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$l.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        size_t *a4,
        __int64 a5)
{
  size_t *v5; // r15
  _QWORD *v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // r14d
  size_t v11; // r12
  _QWORD *v12; // rdx
  size_t *v13; // rax
  size_t *v14; // rcx
  size_t v15; // r8
  unsigned int v16; // r14d
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rax
  __int64 i; // rax
  _QWORD *v22; // rcx
  size_t *v23; // r13
  size_t v24; // r12
  size_t v25; // r8
  int v26; // eax
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-48h]
  __int64 v29[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v30; // [rsp+70h] [rbp+8h] BYREF

  v30 = a1;
  v29[1] = -2LL;
  v5 = a4;
  try
  {
    v7 = (_QWORD *)*a1;
    v8 = *(_QWORD *)(*a1 + 8);
    v9 = *a1;
    LOBYTE(v10) = 1;
    if ( !*(_BYTE *)(v8 + 25) )
    {
      v11 = a4[2];
      do
      {
        v9 = v8;
        v12 = (_QWORD *)(v8 + 32);
        v13 = (size_t *)(v8 + 48);
        v29[0] = v8 + 48;
        if ( *(_QWORD *)(v8 + 56) >= 0x10uLL )
          v12 = (_QWORD *)*v12;
        if ( v5[3] < 0x10 )
          v14 = v5;
        else
          v14 = (size_t *)*v5;
        v15 = v11;
        if ( *v13 < v11 )
          v15 = *v13;
        v16 = memcmp_0(v14, v12, v15);
        if ( !v16 )
        {
          if ( v11 >= *(_QWORD *)v29[0] )
            v16 = v11 > *(_QWORD *)v29[0];
          else
            v16 = -1;
        }
        v10 = v16 >> 31;
        if ( (_BYTE)v10 )
          v8 = *(_QWORD *)v8;
        else
          v8 = *(_QWORD *)(v8 + 16);
      }
      while ( !*(_BYTE *)(v8 + 25) );
      a1 = v30;
    }
    v17 = v9;
    if ( (_BYTE)v10 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
                           a1,
                           (__int64 *)&v30,
                           1,
                           (_QWORD *)v9,
                           v28,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v17 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v20 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v17 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v17 = i;
          if ( !*(_BYTE *)(v17 + 25) )
            v17 = i;
        }
        else
        {
          do
          {
            v17 = v20;
            v20 = *(_QWORD *)(v20 + 16);
          }
          while ( !*(_BYTE *)(v20 + 25) );
        }
      }
    }
    v22 = (_QWORD *)(v17 + 32);
    v23 = v5 + 2;
    if ( v5[3] >= 0x10 )
      v5 = (size_t *)*v5;
    if ( *(_QWORD *)(v17 + 56) >= 0x10uLL )
      v22 = (_QWORD *)*v22;
    v24 = *(_QWORD *)(v17 + 48);
    v25 = v24;
    if ( *v23 < v24 )
      v25 = *v23;
    v26 = memcmp_0(v22, v5, v25);
    if ( !v26 )
    {
      if ( v24 >= *v23 )
        v26 = v24 > *v23;
      else
        v26 = -1;
    }
    if ( v26 >= 0 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Destroy_if_not_nil(
        v27,
        a5);
      *(_QWORD *)a2 = v17;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
                         v30,
                         v29,
                         v10,
                         (_QWORD *)v9,
                         v28,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Destroy_if_not_nil(
      v18,
      a5);
    throw;
  }
  return result;
}
