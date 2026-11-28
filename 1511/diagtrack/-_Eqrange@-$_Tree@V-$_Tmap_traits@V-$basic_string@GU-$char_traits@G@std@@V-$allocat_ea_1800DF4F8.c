/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800DF4F8
 * Callers:
 *     ?count@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800DF6EC (-count@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::_Eqrange(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbp
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 *v8; // r10
  _WORD **v9; // rcx
  _WORD *v10; // r9
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  bool i; // zf
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdx
  _WORD *v18; // r8
  bool j; // zf
  int v20; // eax
  int v21; // ecx
  unsigned __int64 v22; // r10
  _QWORD *v23; // rcx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  _WORD *v26; // r8
  bool k; // zf
  int v28; // eax
  int v29; // ecx
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  v8 = v7;
  if ( !*((_BYTE *)v7 + 25) )
  {
    while ( 1 )
    {
      v9 = (_WORD **)(v8 + 4);
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v10 = (_WORD *)a3;
      else
        v10 = *(_WORD **)a3;
      v11 = v8[6];
      v12 = *(_QWORD *)(a3 + 16);
      if ( v11 < v12 )
        v12 = v8[6];
      if ( (unsigned __int64)v8[7] < 8 )
        v13 = v8 + 4;
      else
        v13 = *v9;
      for ( i = v12 == 0; ; i = v12 == 0 )
      {
        if ( i )
        {
          v15 = 0;
          goto LABEL_15;
        }
        if ( *v13 != *v10 )
          break;
        ++v13;
        ++v10;
        --v12;
      }
      v15 = *v13 < *v10 ? -1 : 1;
LABEL_15:
      v16 = v15;
      if ( v15 )
        goto LABEL_19;
      if ( v11 < *(_QWORD *)(a3 + 16) )
        goto LABEL_42;
      if ( v11 != *(_QWORD *)(a3 + 16) )
        break;
LABEL_20:
      if ( !*((_BYTE *)v6 + 25) )
        goto LABEL_40;
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (_WORD **)*v9;
      v17 = v8[6];
      if ( *(_QWORD *)(a3 + 16) < v11 )
        v17 = *(_QWORD *)(a3 + 16);
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v18 = (_WORD *)a3;
      else
        v18 = *(_WORD **)a3;
      for ( j = v17 == 0; ; j = v17 == 0 )
      {
        if ( j )
        {
          v20 = 0;
          goto LABEL_34;
        }
        if ( *v18 != *(_WORD *)v9 )
          break;
        ++v18;
        v9 = (_WORD **)((char *)v9 + 2);
        --v17;
      }
      v20 = *v18 < *(_WORD *)v9 ? -1 : 1;
LABEL_34:
      v21 = v20;
      if ( v20 )
        goto LABEL_38;
      if ( *(_QWORD *)(a3 + 16) < v11 )
        goto LABEL_39;
      if ( *(_QWORD *)(a3 + 16) != v11 )
      {
        v21 = 1;
LABEL_38:
        if ( v21 < 0 )
LABEL_39:
          v6 = v8;
      }
LABEL_40:
      v3 = v8;
      v8 = (__int64 *)*v8;
LABEL_43:
      if ( *((_BYTE *)v8 + 25) )
        goto LABEL_44;
    }
    v16 = 1;
LABEL_19:
    if ( v16 < 0 )
    {
LABEL_42:
      v8 = (__int64 *)v8[2];
      goto LABEL_43;
    }
    goto LABEL_20;
  }
LABEL_44:
  if ( !*((_BYTE *)v6 + 25) )
    v7 = (__int64 *)*v6;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v22 = *(_QWORD *)(a3 + 16);
    while ( 1 )
    {
      v23 = v7 + 4;
      v24 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v23 = (_QWORD *)*v23;
      v25 = v7[6];
      if ( v22 < v24 )
        v25 = *(_QWORD *)(a3 + 16);
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v26 = (_WORD *)a3;
      else
        v26 = *(_WORD **)a3;
      for ( k = v25 == 0; ; k = v25 == 0 )
      {
        if ( k )
        {
          v28 = 0;
          goto LABEL_60;
        }
        if ( *v26 != *(_WORD *)v23 )
          break;
        ++v26;
        v23 = (_QWORD *)((char *)v23 + 2);
        --v25;
      }
      v28 = *v26 < *(_WORD *)v23 ? -1 : 1;
LABEL_60:
      v29 = v28;
      if ( v28 )
        goto LABEL_64;
      if ( v22 < v24 )
        goto LABEL_67;
      if ( v22 != v24 )
        break;
LABEL_65:
      v7 = (__int64 *)v7[2];
LABEL_68:
      if ( *((_BYTE *)v7 + 25) )
        goto LABEL_69;
    }
    v29 = 1;
LABEL_64:
    if ( v29 < 0 )
    {
LABEL_67:
      v6 = v7;
      v7 = (__int64 *)*v7;
      goto LABEL_68;
    }
    goto LABEL_65;
  }
LABEL_69:
  result = a2;
  *a2 = v3;
  a2[1] = v6;
  return result;
}
