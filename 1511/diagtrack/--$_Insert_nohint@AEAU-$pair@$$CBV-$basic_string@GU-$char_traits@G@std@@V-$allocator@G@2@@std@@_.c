/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@1@@Z @ 0x18006D150
 * Callers:
 *     ?GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@W4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005E120 (-GetIdentityProperty@CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@1@1@Z @ 0x18006D370 (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_N@st.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@PEAX@2@@Z @ 0x18010618C (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@_ea_18010618C.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Insert_nohint<std::pair<std::wstring const,bool> &,std::_Tree_node<std::pair<std::wstring const,bool>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  int v6; // r15d
  __int64 **v7; // r14
  char v8; // si
  __int64 *v9; // r11
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // r8
  _WORD *v14; // r10
  bool i; // zf
  __int64 *v16; // rbx
  __int64 *v17; // rax
  __int64 *j; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  bool k; // zf
  int v24; // eax
  int v25; // ecx
  __int64 *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 result; // rax
  char v31; // [rsp+60h] [rbp+8h] BYREF

  v6 = (int)a1;
  try
  {
    v7 = *a1;
    v26 = (*a1)[1];
    v9 = (__int64 *)*a1;
LABEL_2:
    v8 = 1;
    while ( !*((_BYTE *)v26 + 25) )
    {
      v9 = v26;
      v10 = v26 + 4;
      v11 = v26[6];
      if ( (unsigned __int64)v26[7] >= 8 )
        v10 = (_QWORD *)*v10;
      v12 = a4[2];
      v13 = v26[6];
      if ( v12 < v11 )
        v13 = a4[2];
      if ( (unsigned __int64)a4[3] < 8 )
        v14 = a4;
      else
        v14 = (_WORD *)*a4;
      for ( i = v13 == 0; !i; i = v13 == 0 )
      {
        if ( *v14 != *(_WORD *)v10 )
        {
          v24 = *v14 < *(_WORD *)v10 ? -1 : 1;
          goto LABEL_34;
        }
        ++v14;
        v10 = (_QWORD *)((char *)v10 + 2);
        --v13;
      }
      v24 = 0;
LABEL_34:
      v25 = v24;
      if ( v24 )
        goto LABEL_35;
      if ( v12 < v11 )
      {
LABEL_43:
        v26 = (__int64 *)*v26;
        goto LABEL_2;
      }
      if ( v12 != v11 )
      {
        v25 = 1;
LABEL_35:
        if ( v25 < 0 )
          goto LABEL_43;
      }
      v8 = 0;
      v26 = (__int64 *)v26[2];
    }
    v16 = v9;
    if ( v8 )
    {
      if ( v9 != *v7 )
      {
        if ( *((_BYTE *)v9 + 25) )
        {
          v16 = (__int64 *)v9[2];
        }
        else
        {
          v17 = (__int64 *)*v9;
          if ( *(_BYTE *)(*v9 + 25) )
          {
            for ( j = (__int64 *)v9[1]; !*((_BYTE *)j + 25) && v16 == (__int64 *)*j; j = (__int64 *)j[1] )
              v16 = j;
            if ( !*((_BYTE *)v16 + 25) )
              v16 = j;
          }
          else
          {
            do
            {
              v16 = v17;
              v17 = (__int64 *)v17[2];
            }
            while ( !*((_BYTE *)v17 + 25) );
          }
        }
        goto LABEL_23;
      }
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Insert_at<std::pair<std::wstring const,bool> &,std::_Tree_node<std::pair<std::wstring const,bool>,void *> *>(
                                   v6,
                                   (unsigned int)&v31,
                                   1,
                                   (_DWORD)v9);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
LABEL_23:
    v19 = v16 + 4;
    v20 = a4[2];
    if ( (unsigned __int64)a4[3] >= 8 )
      a4 = (__int64 *)*a4;
    v21 = v16[6];
    v22 = v20;
    if ( v21 < v20 )
      v22 = v16[6];
    if ( (unsigned __int64)v16[7] >= 8 )
      v19 = (_QWORD *)*v19;
    for ( k = v22 == 0; !k; k = v22 == 0 )
    {
      if ( *(_WORD *)v19 != *(_WORD *)a4 )
      {
        v27 = *(_WORD *)v19 < *(_WORD *)a4 ? -1 : 1;
        goto LABEL_38;
      }
      v19 = (_QWORD *)((char *)v19 + 2);
      a4 = (__int64 *)((char *)a4 + 2);
      --v22;
    }
    v27 = 0;
LABEL_38:
    v28 = v27;
    if ( !v27 )
    {
      if ( v21 < v20 )
        goto LABEL_40;
      if ( v21 == v20 )
      {
LABEL_49:
        std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Destroy_if_not_nil(
          v28,
          a5);
        *(_QWORD *)a2 = v16;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v28 = 1LL;
    }
    if ( (int)v28 < 0 )
    {
LABEL_40:
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Insert_at<std::pair<std::wstring const,bool> &,std::_Tree_node<std::pair<std::wstring const,bool>,void *> *>(
                                   v6,
                                   (unsigned int)&v31,
                                   v8,
                                   (_DWORD)v9);
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    goto LABEL_49;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,bool,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,bool>>,0>>::_Destroy_if_not_nil(
      v29,
      a5);
    throw;
  }
  return result;
}
