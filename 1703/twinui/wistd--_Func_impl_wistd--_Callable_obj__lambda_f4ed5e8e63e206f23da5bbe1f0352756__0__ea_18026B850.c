/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18026B850
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180269BE0 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const CreativeFramework::Triggers::WnfContentIdPathData *_V0,
        _OWORD *a2)
{
  __int64 v2; // rcx
  CreativeFramework::Triggers::WnfContentIdPathData *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  CreativeFramework::Triggers::WnfContentIdPathData v11; // [rsp+20h] [rbp-408h] BYREF

  v2 = 8LL;
  v3 = &v11;
  do
  {
    v4 = a2[1];
    *(_OWORD *)v3->contentId = *a2;
    v5 = a2[2];
    *(_OWORD *)&v3->contentId[8] = v4;
    v6 = a2[3];
    *(_OWORD *)&v3->contentId[16] = v5;
    v7 = a2[4];
    *(_OWORD *)&v3->contentId[24] = v6;
    v8 = a2[5];
    *(_OWORD *)&v3->contentId[32] = v7;
    v9 = a2[6];
    *(_OWORD *)&v3->contentId[40] = v8;
    v10 = a2[7];
    a2 += 8;
    *(_OWORD *)&v3->contentId[48] = v9;
    v3 = (CreativeFramework::Triggers::WnfContentIdPathData *)((char *)v3 + 128);
    *(_OWORD *)&v3[-1].path[248] = v10;
    --v2;
  }
  while ( v2 );
  NotificationSLBubbleStateChangedCallback(&v11);
}
