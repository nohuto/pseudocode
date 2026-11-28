/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x1803D3614
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1803C9AE4 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ??$ResultFromException@V_lambda_61a064da269004c8eafcc3953c6ee66b_@@@wil@@YAJ$$QEAV_lambda_61a064da269004c8eafcc3953c6ee66b_@@@Z @ 0x18043ED78 (--$ResultFromException@V_lambda_61a064da269004c8eafcc3953c6ee66b_@@@wil@@YAJ$$QEAV_lambda_61a064.c)
 *     ??$ResultFromException@V_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@wil@@YAJ$$QEAV_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@Z @ 0x18043EE8C (--$ResultFromException@V_lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2_@@@wil@@YAJ$$QEAV_lambda_8bb2be.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180447A50 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@0@Z @ 0x180026BD0 (-_Destroy@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v6; // rdi
  std::_Ref_count_base **v7; // rsi
  std::_Ref_count_base *v8; // rax
  std::_Ref_count_base *v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 16;
  v6 = a1;
  if ( a3 + 16 != v3 )
  {
    v7 = (std::_Ref_count_base **)(a3 + 8);
    do
    {
      v11 = 0LL;
      if ( &v11 == (__int128 *)v4 )
      {
        a1 = *((_QWORD *)&v11 + 1);
        v8 = (std::_Ref_count_base *)v11;
      }
      else
      {
        a1 = *(_QWORD *)(v4 + 8);
        *(_QWORD *)(v4 + 8) = 0LL;
        v8 = *(std::_Ref_count_base **)v4;
        *(_QWORD *)v4 = 0LL;
      }
      v9 = *v7;
      *v7 = (std::_Ref_count_base *)a1;
      *(v7 - 1) = v8;
      if ( v9 )
        std::_Ref_count_base::_Decref(v9);
      v7 += 2;
      v4 += 16LL;
    }
    while ( v4 != v3 );
  }
  std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
    a1,
    (std::_Ref_count_base **)(*(_QWORD *)(v6 + 8) - 16LL),
    *(std::_Ref_count_base ***)(v6 + 8));
  *(_QWORD *)(v6 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
