/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180026160
 * Callers:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180024490 (-_Tidy@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212BC (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212F4 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z @ 0x180021454 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$stack@_KV-$deque@_K.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180024E78 (-clear@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800264C4 (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@s_ea_1800264C4.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AppIdMetadata *std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        Microsoft::Diagnostics::AppIdMetadata *a2,
        ...)
{
  _QWORD *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-148h] BYREF
  _QWORD v5[8]; // [rsp+28h] [rbp-140h] BYREF
  __int64 v6; // [rsp+68h] [rbp-100h]
  struct Microsoft::Diagnostics::ITriggerInst *v7; // [rsp+70h] [rbp-F8h]
  __int64 *v8; // [rsp+78h] [rbp-F0h]
  struct Microsoft::Diagnostics::ITriggerInst *v9; // [rsp+80h] [rbp-E8h]
  struct Microsoft::Diagnostics::ITriggerInst *v10; // [rsp+88h] [rbp-E0h]
  struct Microsoft::Diagnostics::ITriggerInst *v11; // [rsp+90h] [rbp-D8h]
  struct Microsoft::Diagnostics::ITriggerInst *v12; // [rsp+98h] [rbp-D0h]
  struct Microsoft::Diagnostics::ITriggerInst *v13; // [rsp+A0h] [rbp-C8h]
  struct Microsoft::Diagnostics::ITriggerInst *v14; // [rsp+A8h] [rbp-C0h]
  struct Microsoft::Diagnostics::ITriggerInst *v15; // [rsp+B0h] [rbp-B8h]
  __int64 *v16; // [rsp+B8h] [rbp-B0h]
  struct Microsoft::Diagnostics::ITriggerInst *v17; // [rsp+C0h] [rbp-A8h]
  _QWORD *v18; // [rsp+C8h] [rbp-A0h]
  struct Microsoft::Diagnostics::ITriggerInst *v19; // [rsp+D0h] [rbp-98h]
  struct Microsoft::Diagnostics::ITriggerInst *v20; // [rsp+D8h] [rbp-90h]
  struct Microsoft::Diagnostics::ITriggerInst *v21; // [rsp+E0h] [rbp-88h]
  struct Microsoft::Diagnostics::ITriggerInst *v22; // [rsp+E8h] [rbp-80h]
  struct Microsoft::Diagnostics::ITriggerInst *v23; // [rsp+F0h] [rbp-78h]
  struct Microsoft::Diagnostics::ITriggerInst *v24; // [rsp+F8h] [rbp-70h]
  struct Microsoft::Diagnostics::ITriggerInst *v25; // [rsp+100h] [rbp-68h]
  __int64 v26; // [rsp+108h] [rbp-60h]
  struct Microsoft::Diagnostics::ITriggerInst *v27; // [rsp+110h] [rbp-58h]
  struct Microsoft::Diagnostics::ITriggerInst *v28; // [rsp+118h] [rbp-50h]
  struct Microsoft::Diagnostics::ITriggerInst *v29; // [rsp+120h] [rbp-48h]
  struct Microsoft::Diagnostics::ITriggerInst *v30; // [rsp+128h] [rbp-40h]
  __int64 v31; // [rsp+130h] [rbp-38h]
  struct Microsoft::Diagnostics::ITriggerInst *v32; // [rsp+138h] [rbp-30h]
  __int64 v33; // [rsp+140h] [rbp-28h]
  __int64 v34; // [rsp+148h] [rbp-20h] BYREF
  _BYTE v35[24]; // [rsp+150h] [rbp-18h] BYREF
  __int64 v38; // [rsp+180h] [rbp+18h] BYREF
  va_list va; // [rsp+180h] [rbp+18h]
  va_list va1; // [rsp+188h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v38 = va_arg(va1, _QWORD);
  v33 = -2LL;
  v5[1] = a1;
  v5[2] = a1;
  v5[3] = a1;
  v7 = a1;
  v5[4] = a1;
  v5[5] = a1;
  v5[6] = a1;
  v5[7] = a1;
  v6 = **(_QWORD **)a1;
  v4 = v6;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)&v4, a1);
  v8 = &v4;
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
          (__int64 *)va,
          &v4) )
    goto LABEL_4;
  v9 = a1;
  v10 = a1;
  v11 = a1;
  v17 = a1;
  v12 = a1;
  v13 = a1;
  v14 = a1;
  v15 = a1;
  v16 = *(__int64 **)a1;
  v5[0] = v16;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v5, a1);
  v18 = v5;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
         (__int64 *)va1,
         v5) )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::clear(a1);
    v19 = a1;
    v20 = a1;
    v21 = a1;
    v27 = a1;
    v22 = a1;
    v23 = a1;
    v24 = a1;
    v25 = a1;
    v26 = **(_QWORD **)a1;
    *(_QWORD *)a2 = v26;
    Microsoft::Diagnostics::AppIdMetadata::Update(a2, v27);
    return a2;
  }
  else
  {
LABEL_4:
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator!=(
              (__int64 *)va,
              (__int64 *)va1) )
    {
      v3 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::stack<unsigned __int64>>>>>::operator++(
             (__int64 *)va,
             &v34);
      std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
        a1,
        v35,
        *v3);
    }
    v28 = a1;
    v29 = a1;
    v30 = a1;
    v32 = a1;
    v31 = v38;
    *(_QWORD *)a2 = v38;
    Microsoft::Diagnostics::AppIdMetadata::Update(a2, v32);
    return a2;
  }
}
