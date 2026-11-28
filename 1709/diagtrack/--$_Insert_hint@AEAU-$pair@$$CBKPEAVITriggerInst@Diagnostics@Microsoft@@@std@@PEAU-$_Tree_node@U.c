/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18003A2DC
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x18003A6C4 (--$_Try_emplace@AEBK$$V@-$map@KPEAVITriggerInst@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocat.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KPEAVITriggerInst@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18003A548 (--$_Insert_nohint@AEAU-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node.c)
 *     ??$_Insert_at@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@AEAU?$pair@$$CB_K_K@1@1@Z @ 0x1800D7498 (--$_Insert_at@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tree@V-.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
        __int64 ***a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4,
        void *a5)
{
  int v7; // r10d
  __int64 **v9; // rcx
  int v10; // r9d
  __int64 *v11; // r9
  unsigned int v12; // r11d
  bool v13; // cf
  __int64 *v14; // rax
  __int64 *v15; // r9
  __int64 *j; // rax
  __int64 *i; // rdx
  int v18; // r9d
  __int64 *v19; // r9
  __int64 *v20; // rax
  __int64 *k; // rax
  int v22; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+38h] [rbp-20h] BYREF

  v7 = (int)a1;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      (int)a1,
      (int)a2,
      (int)a3,
      (int)*a1,
      v22,
      a5);
    return a2;
  }
  v9 = *a1;
  if ( a3 == *v9 )
  {
    if ( *a4 < *((_DWORD *)a3 + 8) )
    {
      v10 = (int)a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v7,
        (int)a2,
        (int)a3,
        v10,
        v22,
        a5);
      return a2;
    }
    goto LABEL_45;
  }
  if ( a3 == (__int64 *)v9 )
  {
    v11 = v9[2];
    if ( *((_DWORD *)v11 + 8) < *a4 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
        v7,
        (int)a2,
        0,
        (int)v11,
        v22,
        a5);
      return a2;
    }
    goto LABEL_45;
  }
  v12 = *a4;
  v13 = *((_DWORD *)a3 + 8) < *a4;
  if ( *((_DWORD *)a3 + 8) > *a4 )
  {
    v14 = a3;
    if ( *((_BYTE *)a3 + 25) )
    {
      v15 = (__int64 *)a3[2];
    }
    else
    {
      v15 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && v14 == (__int64 *)*i; i = (__int64 *)i[1] )
          v14 = i;
        v15 = v14;
        if ( !*((_BYTE *)v14 + 25) )
          v15 = i;
      }
      else
      {
        for ( j = (__int64 *)v15[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
          v15 = j;
      }
    }
    if ( *((_DWORD *)v15 + 8) < v12 )
    {
      if ( *(_BYTE *)(v15[2] + 25) )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v7,
          (int)a2,
          0,
          (int)v15,
          v22,
          a5);
      }
      else
      {
        v18 = (int)a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
          v7,
          (int)a2,
          (int)a3,
          v18,
          v22,
          a5);
      }
      return a2;
    }
    v13 = *((_DWORD *)a3 + 8) < v12;
  }
  if ( !v13 )
    goto LABEL_45;
  v19 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v20 = (__int64 *)a3[2];
    if ( *((_BYTE *)v20 + 25) )
    {
      for ( k = (__int64 *)a3[1]; !*((_BYTE *)k + 25) && v19 == (__int64 *)k[2]; k = (__int64 *)k[1] )
        v19 = k;
      v19 = k;
    }
    else
    {
      do
      {
        v19 = v20;
        v20 = (__int64 *)*v20;
      }
      while ( !*((_BYTE *)v20 + 25) );
    }
  }
  if ( v19 != (__int64 *)v9 && v12 >= *((_DWORD *)v19 + 8) )
  {
LABEL_45:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::ITriggerInst *,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>>,0>>::_Insert_nohint<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::ITriggerInst *>,void *> *>(
                       v7,
                       (int)&v23,
                       (int)a3,
                       (int)a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(a3[2] + 25) )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      v7,
      (int)a2,
      0,
      (int)a3,
      v22,
      a5);
  }
  else
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_at<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      v7,
      (int)a2,
      (int)a3,
      (int)v19,
      v22,
      a5);
  }
  return a2;
}
