/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x18009D654
 * Callers:
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18009F4AC (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@1@Z @ 0x1800959B8 (--$_Insert_at@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tree_no.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@@Z @ 0x18009DCA8 (--$_Insert_nohint@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tre.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_hint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        signed __int64 a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // ecx
  _QWORD *v14; // r9
  char *v15; // rax
  int v16; // edx
  int v17; // ecx
  char *v18; // rsi
  char *v19; // r14
  unsigned __int16 *v20; // rax
  signed __int64 v21; // r9
  int v22; // r11d
  int v23; // edx
  signed __int64 v24; // rax
  _QWORD *v25; // r9
  __int64 j; // rax
  signed __int64 i; // rdx
  char *v28; // rax
  signed __int64 v29; // rdi
  int v30; // r11d
  int v31; // edx
  signed __int64 v32; // r9
  int v33; // edx
  int v34; // eax
  _QWORD *v35; // r9
  __int64 *v36; // rax
  __int64 k; // rax
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // eax
  int v41; // [rsp+20h] [rbp-48h]
  char v42; // [rsp+38h] [rbp-30h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v41,
      a5);
    return a2;
  }
  v9 = (_QWORD *)*a1;
  if ( a3 == *v9 )
  {
    v10 = (unsigned __int16 *)*a4;
    v11 = *(_QWORD *)(a3 + 32) - (_QWORD)*a4;
    do
    {
      v12 = *(unsigned __int16 *)((char *)v10 + v11);
      v13 = *v10 - v12;
      if ( v13 )
        break;
      ++v10;
    }
    while ( v12 );
    if ( v13 < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v41,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v14 = (_QWORD *)v9[2];
    v15 = (char *)v14[4];
    a3 = *a4 - v15;
    do
    {
      v16 = *(unsigned __int16 *)&v15[a3];
      v17 = *(unsigned __int16 *)v15 - v16;
      if ( v17 )
        break;
      v15 += 2;
    }
    while ( v16 );
    if ( v17 < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        v14,
        v41,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  v18 = *(char **)(a3 + 32);
  v19 = *a4;
  v20 = (unsigned __int16 *)*a4;
  v21 = v18 - *a4;
  do
  {
    v22 = *(unsigned __int16 *)((char *)v20 + v21);
    v23 = *v20 - v22;
    if ( v23 )
      break;
    ++v20;
  }
  while ( v22 );
  if ( v23 >= 0 )
    goto LABEL_40;
  v24 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v25 = *(_QWORD **)(a3 + 16);
  }
  else
  {
    v25 = *(_QWORD **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v24 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
        v24 = i;
      v25 = (_QWORD *)v24;
      if ( !*(_BYTE *)(v24 + 25) )
        v25 = (_QWORD *)i;
    }
    else
    {
      for ( j = v25[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v25 = (_QWORD *)j;
    }
  }
  v28 = (char *)v25[4];
  v29 = v19 - v28;
  do
  {
    v30 = *(unsigned __int16 *)&v28[v29];
    v31 = *(unsigned __int16 *)v28 - v30;
    if ( v31 )
      break;
    v28 += 2;
  }
  while ( v30 );
  if ( v31 >= 0 )
  {
LABEL_40:
    v32 = v19 - v18;
    do
    {
      v33 = *(unsigned __int16 *)&v18[v32];
      v34 = *(unsigned __int16 *)v18 - v33;
      if ( v34 )
        break;
      v18 += 2;
    }
    while ( v33 );
    if ( v34 >= 0 )
      goto LABEL_62;
    v35 = (_QWORD *)a3;
    if ( !*(_BYTE *)(a3 + 25) )
    {
      v36 = *(__int64 **)(a3 + 16);
      if ( *((_BYTE *)v36 + 25) )
      {
        for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v35 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v35 = (_QWORD *)k;
        v35 = (_QWORD *)k;
      }
      else
      {
        do
        {
          v35 = v36;
          v36 = (__int64 *)*v36;
        }
        while ( !*((_BYTE *)v36 + 25) );
      }
    }
    if ( v35 != v9 )
    {
      v38 = v35[4] - (_QWORD)v19;
      do
      {
        v39 = *(unsigned __int16 *)&v19[v38];
        v40 = *(unsigned __int16 *)v19 - v39;
        if ( v40 )
          break;
        v19 += 2;
      }
      while ( v39 );
      if ( v40 >= 0 )
      {
LABEL_62:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                           (_DWORD)a1,
                           (unsigned int)&v42,
                           a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        (_QWORD *)a3,
        v41,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        v35,
        v41,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v25[2] + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        v25,
        v41,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v41,
        a5);
    return a2;
  }
}
