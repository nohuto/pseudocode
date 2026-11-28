/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAUHWND__@@I@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAUHWND__@@I@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@@Z @ 0x1803B900C
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@QEAUHWND__@@I@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@1@AEAU?$pair@QEAUHWND__@@I@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@@Z @ 0x1803B8770 (--$_Insert_hint@AEAU-$pair@QEAUHWND__@@I@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@I@std@@PEAX@2.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAUHWND__@@I@std@@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@1@AEAU?$pair@QEAUHWND__@@I@1@1@Z @ 0x1803B7EAC (--$_Insert_at@AEAU-$pair@QEAUHWND__@@I@std@@PEAU-$_Tree_node@U-$pair@QEAUHWND__@@I@std@@PEAX@2@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Insert_nohint<std::pair<HWND__ * const,unsigned int> &,std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rax
  __int64 i; // rax
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v7 = *(_QWORD *)(*a1 + 8);
    v8 = *a1;
    LOBYTE(a3) = 1;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      v8 = v7;
      if ( *a4 >= *(_QWORD *)(v7 + 32) )
      {
        LOBYTE(a3) = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        LOBYTE(a3) = 1;
        v7 = *(_QWORD *)v7;
      }
    }
    v9 = v8;
    if ( (_BYTE)a3 )
    {
      if ( v8 == *(_QWORD *)*a1 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned int> &,std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *>(
                           a1,
                           &v14,
                           a3,
                           (_QWORD *)v8,
                           v13,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v9 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v11 = *(_QWORD *)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          for ( i = *(_QWORD *)(v8 + 8); !*(_BYTE *)(i + 25) && v9 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v9 = i;
          if ( !*(_BYTE *)(v9 + 25) )
            v9 = i;
        }
        else
        {
          do
          {
            v9 = v11;
            v11 = *(_QWORD *)(v11 + 16);
          }
          while ( !*(_BYTE *)(v11 + 25) );
        }
      }
    }
    if ( *(_QWORD *)(v9 + 32) >= *a4 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned int> &,std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *>(
                         a1,
                         &v14,
                         a3,
                         (_QWORD *)v8,
                         v13,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
