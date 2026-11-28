/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D4354
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1803D3F38 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x1803D35E0 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1803D3D18 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x1803D3DB8 (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1803D3EF0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803D470C (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rcx
  DirectUI::Element *v9; // rcx
  DirectUI::Element *v10; // rcx
  bool v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rdx
  struct tagRECT *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  struct tagRECT *v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct DirectUI::Element *v23; // r8
  DirectUI::Element *v24; // rcx
  DirectUI::Element *v25; // rcx
  CopyTileAnimationUtils *v26; // rcx
  struct DirectUI::Element *v27; // r8
  const struct tagSIZE *v28; // r8
  const struct tagSIZE *v29; // r8
  const struct tagSIZE *v30; // r8
  const struct tagSIZE *v31; // r8
  struct DirectUI::Element *v32; // r8
  struct DirectUI::Element *v33; // r8
  __int64 v35; // [rsp+70h] [rbp+40h] BYREF
  int v36; // [rsp+78h] [rbp+48h]
  __int64 v37; // [rsp+88h] [rbp+58h] BYREF

  v36 = a2;
  v5 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    v6 = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    v7 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
    if ( v7 )
      v6 = DirectUI::Element::SetAlpha(v7, 0);
    if ( v6 >= 0 )
    {
      v6 = 0;
      v8 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 32LL);
      if ( v8 )
        v6 = DirectUI::Element::SetAlpha(v8, 0);
      if ( v6 >= 0 )
      {
        v6 = 0;
        v9 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
        if ( v9 )
          v6 = DirectUI::Element::SetAlpha(v9, 0);
        if ( v6 >= 0 )
        {
          v6 = 0;
          v10 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 48LL);
          if ( v10 )
            v6 = DirectUI::Element::SetAlpha(v10, 0);
          if ( v6 >= 0 )
          {
            v6 = CopyTileAnimationUtils::SetElementHeight(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), 0LL);
            if ( v6 >= 0 )
            {
              v6 = CopyTileAnimationUtils::SetElementHeight(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                     0LL);
              if ( v6 >= 0 )
              {
                v6 = CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                       0LL);
                if ( v6 >= 0 )
                {
                  v6 = CopyTileAnimationUtils::SetElementHeight(
                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                         0LL);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                           (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                           *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL));
                    if ( v6 >= 0 )
                      v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                             *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL));
                  }
                }
              }
            }
          }
        }
      }
    }
    v11 = 0;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), a3);
      v11 = v6 >= 0;
    }
    v12 = 0LL;
    v35 = 0LL;
    if ( v6 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 8);
      v14 = *(struct tagRECT **)(v13 + 8);
      if ( v14 )
      {
        v15 = CopyTileAnimationUtils::InitializeAnimationElements(
                v14,
                *(struct DirectUI::Element **)(v13 + 24),
                *(struct DirectUI::Element **)(v13 + 32),
                (struct DirectUI::Element *)&v35);
        v12 = v35;
        v6 = v15;
      }
    }
    v16 = 0LL;
    v37 = 0LL;
    if ( v6 >= 0 )
    {
      v17 = *(_QWORD *)(a1 + 8);
      v18 = *(struct tagRECT **)(v17 + 16);
      if ( v18 )
      {
        v19 = CopyTileAnimationUtils::InitializeAnimationElements(
                v18,
                *(struct DirectUI::Element **)(v17 + 40),
                *(struct DirectUI::Element **)(v17 + 48),
                (struct DirectUI::Element *)&v37);
        v16 = v37;
        v6 = v19;
      }
    }
    if ( v11 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), a3);
      if ( v20 < 0 )
        v6 = v20;
    }
    if ( v6 >= 0 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
      if ( v21 )
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      if ( v6 >= 0 )
      {
        v22 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
        if ( v22 )
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
          if ( v6 >= 0 )
          {
            v6 = 0;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v12;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v16;
            v24 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL);
            if ( v24 )
              v6 = DirectUI::Element::SetAlpha(v24, 255);
            if ( v6 >= 0 )
            {
              v6 = 0;
              v25 = *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL);
              if ( v25 )
                v6 = DirectUI::Element::SetAlpha(v25, 0);
              if ( v6 >= 0 )
              {
                LOBYTE(v25) = 1;
                v6 = CopyTileAnimationUtils::ShowAnimationElement(
                       v25,
                       *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                       v23);
                if ( v6 >= 0 )
                {
                  LOBYTE(v26) = 1;
                  v6 = CopyTileAnimationUtils::ShowAnimationElement(
                         v26,
                         *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                         v27);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::SetElementSize(
                           *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                           (struct DirectUI::Element *)&v35,
                           v28);
                    if ( v6 >= 0 )
                    {
                      v6 = CopyTileAnimationUtils::SetElementSize(
                             *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                             (struct DirectUI::Element *)&v35,
                             v29);
                      if ( v6 >= 0 )
                      {
                        v6 = CopyTileAnimationUtils::SetElementSize(
                               *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                               (struct DirectUI::Element *)&v35,
                               v30);
                        if ( v6 >= 0 )
                        {
                          v6 = CopyTileAnimationUtils::SetElementSize(
                                 *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                 (struct DirectUI::Element *)&v37,
                                 v31);
                          if ( v6 >= 0 )
                          {
                            v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                   0LL,
                                   *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL),
                                   v32);
                            if ( v6 >= 0 )
                            {
                              v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                     0LL,
                                     *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL),
                                     v33);
                              if ( v6 >= 0 )
                                **(_DWORD **)(a1 + 8) = v36;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
