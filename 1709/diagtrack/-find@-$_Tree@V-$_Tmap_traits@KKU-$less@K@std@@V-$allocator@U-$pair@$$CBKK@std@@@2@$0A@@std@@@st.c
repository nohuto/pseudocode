/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180026E70
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180096B54 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212BC (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x1800270C8 (-lower_bound@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@s.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18003B150 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD *v5; // [rsp+28h] [rbp-F0h]
  __int64 v6; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v7[8]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+78h] [rbp-A0h]
  struct Microsoft::Diagnostics::ITriggerInst *v9; // [rsp+80h] [rbp-98h]
  __int64 *v10; // [rsp+88h] [rbp-90h]
  struct Microsoft::Diagnostics::ITriggerInst *v11; // [rsp+90h] [rbp-88h]
  __int64 v12; // [rsp+98h] [rbp-80h]
  struct Microsoft::Diagnostics::ITriggerInst *v13; // [rsp+A0h] [rbp-78h]
  _QWORD v14[8]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v15; // [rsp+E8h] [rbp-30h]
  struct Microsoft::Diagnostics::ITriggerInst *v16; // [rsp+F0h] [rbp-28h]
  _QWORD *v17; // [rsp+F8h] [rbp-20h]
  __int64 v18; // [rsp+100h] [rbp-18h]
  _QWORD *v19; // [rsp+108h] [rbp-10h]

  v18 = -2LL;
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::lower_bound(
    a1,
    &v4,
    a3);
  v7[1] = a1;
  v7[2] = a1;
  v7[3] = a1;
  v9 = a1;
  v7[4] = a1;
  v7[5] = a1;
  v7[6] = a1;
  v7[7] = a1;
  v8 = *(_QWORD *)a1;
  v6 = v8;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)&v6, a1);
  v10 = &v6;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
         &v4,
         &v6)
    || (v12 = v4, v11 = a1, v13 = a1, (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v4 + 28)) )
  {
    v5 = v19;
    v14[1] = a1;
    v14[2] = a1;
    v14[3] = a1;
    v16 = a1;
    v14[4] = a1;
    v14[5] = a1;
    v14[6] = a1;
    v14[7] = a1;
    v15 = *(_QWORD *)a1;
    v7[0] = v15;
    Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v7, a1);
    v5 = v7;
  }
  else
  {
    v14[0] = v4;
    v5 = v14;
  }
  v17 = v5;
  *a2 = *v5;
  return a2;
}
