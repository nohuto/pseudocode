/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440B54
 * Callers:
 *     ??$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@Z @ 0x18043ECA0 (--$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a4.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180447C64 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180448D38 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x18044945C (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x180449C68 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x18044B5E8 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@0@Z @ 0x180026BD0 (-_Destroy@-$vector@V-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V-$allocator@V-$shar.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18043F850 (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1804479D4 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18044F1CC (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(__int64 a1, __int64 **a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // r12
  unsigned __int64 v6; // rcx
  std::_Ref_count_base **v7; // rsi
  unsigned __int64 v8; // r15
  std::_Ref_count_base **v9; // rax
  __int64 *v10; // r15

  if ( (__int64 **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(a1);
      return a1;
    }
    v6 = ((char *)v5 - (char *)v4) >> 4;
    v7 = *(std::_Ref_count_base ***)a1;
    v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
    if ( v6 <= v8 )
    {
      while ( v4 != v5 )
      {
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v7, v4);
        v7 += 2;
        v4 += 2;
      }
      std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
        v6,
        v7,
        *(std::_Ref_count_base ***)(a1 + 8));
      v9 = (std::_Ref_count_base **)(*(_QWORD *)a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFF0uLL));
      goto LABEL_14;
    }
    if ( v6 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 4 )
    {
      v10 = &v4[2 * v8];
      while ( v4 != v10 )
      {
        std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v7, v4);
        v7 += 2;
        v4 += 2;
      }
      v9 = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
             v10,
             a2[1],
             *(std::_Ref_count_base ***)(a1 + 8));
LABEL_14:
      *(_QWORD *)(a1 + 8) = v9;
      return a1;
    }
    if ( v7 )
    {
      std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>>::_Destroy(
        v6,
        *(std::_Ref_count_base ***)a1,
        *(std::_Ref_count_base ***)(a1 + 8));
      operator delete(*(void **)a1);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(
                            a1,
                            ((char *)a2[1] - (char *)*a2) >> 4) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                *a2,
                                a2[1],
                                *(std::_Ref_count_base ***)a1);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
