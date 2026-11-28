/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180170660
 * Callers:
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x180171A68 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@1@Z @ 0x180170398 (--$_Insert_at@AEAU-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_no.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180170B08 (--$_Insert_nohint@AEAU-$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tre.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        size_t *a4,
        __int64 a5)
{
  __int64 v10; // rsi
  _QWORD *v11; // rdx
  size_t *v12; // rsi
  const void *v13; // rcx
  size_t v14; // rbx
  size_t v15; // r8
  __int64 v16; // r8
  int v17; // r14d
  _QWORD *v18; // rdi
  _QWORD *v19; // rcx
  const void *v20; // rdx
  size_t *v21; // rsi
  size_t v22; // rbx
  size_t v23; // r8
  int v24; // r14d
  const void *v25; // rdx
  const void *v26; // rcx
  size_t v27; // r14
  size_t v28; // rbx
  size_t v29; // r8
  int v30; // eax
  __int64 v31; // rax
  _QWORD *v32; // rbx
  __int64 j; // rax
  __int64 i; // rcx
  _QWORD *v35; // rcx
  const void *v36; // rdx
  size_t *v37; // rax
  size_t v38; // r8
  int v39; // eax
  const void *v40; // rdx
  _QWORD *v41; // rcx
  size_t *v42; // rax
  size_t v43; // r8
  int v44; // eax
  _QWORD *v45; // rbx
  __int64 *v46; // rax
  __int64 k; // rax
  _QWORD *v48; // rdx
  size_t *v49; // rax
  const void *v50; // rcx
  size_t v51; // rsi
  size_t v52; // r8
  int v53; // eax
  int v54; // [rsp+20h] [rbp-58h]
  _QWORD v55[4]; // [rsp+30h] [rbp-48h] BYREF

  v55[2] = -2LL;
  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v54,
      a5);
    return a2;
  }
  v10 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    v11 = (_QWORD *)(a3 + 32);
    v12 = (size_t *)(a3 + 48);
    if ( *(_QWORD *)(a3 + 56) >= 0x10uLL )
      v11 = (_QWORD *)*v11;
    if ( a4[3] < 0x10 )
      v13 = a4;
    else
      v13 = (const void *)*a4;
    v14 = a4[2];
    v15 = v14;
    if ( *v12 < v14 )
      v15 = *v12;
    v17 = memcmp_0(v13, v11, v15);
    if ( !v17 )
    {
      if ( v14 >= *v12 )
        v17 = v14 > *v12;
      else
        v17 = -1;
    }
    if ( v17 < 0 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v54,
        a5);
      return a2;
    }
    goto LABEL_112;
  }
  if ( a3 == v10 )
  {
    v18 = *(_QWORD **)(v10 + 16);
    v19 = v18 + 4;
    if ( a4[3] < 0x10 )
      v20 = a4;
    else
      v20 = (const void *)*a4;
    v21 = v18 + 6;
    if ( v18[7] >= 0x10uLL )
      v19 = (_QWORD *)*v19;
    v22 = a4[2];
    v23 = *v21;
    if ( v22 < *v21 )
      v23 = a4[2];
    v24 = memcmp_0(v19, v20, v23);
    if ( !v24 )
    {
      if ( *v21 >= v22 )
        v24 = *v21 > v22;
      else
        v24 = -1;
    }
    if ( v24 < 0 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
        a1,
        a2,
        0,
        v18,
        v54,
        a5);
      return a2;
    }
    goto LABEL_112;
  }
  if ( *(_QWORD *)(a3 + 56) < 0x10uLL )
    v25 = (const void *)(a3 + 32);
  else
    v25 = *(const void **)(a3 + 32);
  if ( a4[3] < 0x10 )
    v26 = a4;
  else
    v26 = (const void *)*a4;
  v27 = *(_QWORD *)(a3 + 48);
  v28 = a4[2];
  v29 = v28;
  if ( v27 < v28 )
    v29 = v27;
  v30 = memcmp_0(v26, v25, v29);
  if ( !v30 )
  {
    if ( v28 >= v27 )
      v30 = v28 > v27;
    else
      v30 = -1;
  }
  if ( v30 < 0 )
  {
    v31 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v32 = *(_QWORD **)(a3 + 16);
    }
    else
    {
      v32 = *(_QWORD **)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v31 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v31 = i;
        v32 = (_QWORD *)v31;
        if ( !*(_BYTE *)(v31 + 25) )
          v32 = (_QWORD *)i;
      }
      else
      {
        for ( j = v32[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v32 = (_QWORD *)j;
      }
    }
    v35 = v32 + 4;
    if ( a4[3] < 0x10 )
      v36 = a4;
    else
      v36 = (const void *)*a4;
    v37 = v32 + 6;
    v55[0] = v32 + 6;
    if ( v32[7] >= 0x10uLL )
      v35 = (_QWORD *)*v35;
    v38 = *v37;
    if ( a4[2] < *v37 )
      v38 = a4[2];
    v39 = memcmp_0(v35, v36, v38);
    if ( !v39 )
    {
      if ( *(_QWORD *)v55[0] >= a4[2] )
        v39 = *(_QWORD *)v55[0] > a4[2];
      else
        v39 = -1;
    }
    if ( v39 < 0 )
    {
      if ( *(_BYTE *)(v32[2] + 25LL) )
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
          a1,
          a2,
          0,
          v32,
          v54,
          a5);
      else
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
          a1,
          a2,
          1,
          (_QWORD *)a3,
          v54,
          a5);
      return a2;
    }
    v28 = a4[2];
  }
  if ( a4[3] < 0x10 )
    v40 = a4;
  else
    v40 = (const void *)*a4;
  v41 = (_QWORD *)(a3 + 32);
  v42 = (size_t *)(a3 + 48);
  v55[0] = a3 + 48;
  if ( *(_QWORD *)(a3 + 56) >= 0x10uLL )
    v41 = (_QWORD *)*v41;
  v43 = *v42;
  if ( v28 < *v42 )
    v43 = v28;
  v44 = memcmp_0(v41, v40, v43);
  if ( !v44 )
  {
    if ( *(_QWORD *)v55[0] >= v28 )
      v44 = *(_QWORD *)v55[0] > v28;
    else
      v44 = -1;
  }
  if ( v44 >= 0 )
    goto LABEL_112;
  v45 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v46 = *(__int64 **)(a3 + 16);
    if ( *((_BYTE *)v46 + 25) )
    {
      for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v45 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
        v45 = (_QWORD *)k;
      v45 = (_QWORD *)k;
    }
    else
    {
      do
      {
        v45 = v46;
        v46 = (__int64 *)*v46;
      }
      while ( !*((_BYTE *)v46 + 25) );
    }
  }
  if ( v45 != (_QWORD *)v10 )
  {
    v48 = v45 + 4;
    v49 = v45 + 6;
    v55[0] = v45 + 6;
    if ( v45[7] >= 0x10uLL )
      v48 = (_QWORD *)*v48;
    if ( a4[3] < 0x10 )
      v50 = a4;
    else
      v50 = (const void *)*a4;
    v51 = a4[2];
    v52 = v51;
    if ( *v49 < v51 )
      v52 = *v49;
    v53 = memcmp_0(v50, v48, v52);
    if ( !v53 )
    {
      if ( v51 >= *(_QWORD *)v55[0] )
        v53 = v51 > *(_QWORD *)v55[0];
      else
        v53 = -1;
    }
    if ( v53 >= 0 )
    {
LABEL_112:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
                         a1,
                         v55,
                         v16,
                         a4,
                         a5);
      return a2;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
      a1,
      a2,
      0,
      (_QWORD *)a3,
      v54,
      a5);
  else
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>,void *> *>(
      a1,
      a2,
      1,
      v45,
      v54,
      a5);
  return a2;
}
