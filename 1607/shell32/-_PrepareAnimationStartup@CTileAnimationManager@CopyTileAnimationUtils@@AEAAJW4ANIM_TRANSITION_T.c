/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18045FEF0
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18045FB08 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180196ED4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x18045F3A4 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18045F9F0 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18045FA0C (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18045FAB8 (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180460280 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  bool v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rdx
  struct tagRECT *v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdx
  struct tagRECT *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  CopyTileAnimationUtils *v19; // rcx
  struct DirectUI::Element *v20; // r8
  CopyTileAnimationUtils *v21; // rcx
  struct DirectUI::Element *v22; // r8
  const struct tagSIZE *v23; // r8
  const struct tagSIZE *v24; // r8
  const struct tagSIZE *v25; // r8
  const struct tagSIZE *v26; // r8
  struct DirectUI::Element *v27; // r8
  struct DirectUI::Element *v28; // r8
  __int64 v30; // [rsp+70h] [rbp+40h] BYREF
  int v31; // [rsp+78h] [rbp+48h]
  __int64 v32; // [rsp+88h] [rbp+58h] BYREF

  v31 = a2;
  v5 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), 0LL);
    if ( v6 >= 0 )
    {
      v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL), 0LL);
      if ( v6 >= 0 )
      {
        v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL), 0LL);
        if ( v6 >= 0 )
        {
          v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL), 0LL);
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
    v7 = 0;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), a3);
      v7 = v6 >= 0;
    }
    v8 = 0LL;
    v30 = 0LL;
    if ( v6 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = *(struct tagRECT **)(v9 + 8);
      if ( v10 )
      {
        v11 = CopyTileAnimationUtils::InitializeAnimationElements(
                v10,
                *(struct DirectUI::Element **)(v9 + 24),
                *(struct DirectUI::Element **)(v9 + 32),
                (struct DirectUI::Element *)&v30);
        v8 = v30;
        v6 = v11;
      }
    }
    v12 = 0LL;
    v32 = 0LL;
    if ( v6 >= 0 )
    {
      v13 = *(_QWORD *)(a1 + 8);
      v14 = *(struct tagRECT **)(v13 + 16);
      if ( v14 )
      {
        v15 = CopyTileAnimationUtils::InitializeAnimationElements(
                v14,
                *(struct DirectUI::Element **)(v13 + 40),
                *(struct DirectUI::Element **)(v13 + 48),
                (struct DirectUI::Element *)&v32);
        v12 = v32;
        v6 = v15;
      }
    }
    if ( v7 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), a3);
      if ( v16 < 0 )
        v6 = v16;
    }
    if ( v6 >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
      if ( v17 )
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      if ( v6 >= 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
        if ( v18 )
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
          if ( v6 >= 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v8;
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v12;
            v6 = CopyTileAnimationUtils::SetElementAlpha(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                   (struct DirectUI::Element *)0xFF);
            if ( v6 >= 0 )
            {
              v6 = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                     0LL);
              if ( v6 >= 0 )
              {
                LOBYTE(v19) = 1;
                v6 = CopyTileAnimationUtils::ShowAnimationElement(
                       v19,
                       *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                       v20);
                if ( v6 >= 0 )
                {
                  LOBYTE(v21) = 1;
                  v6 = CopyTileAnimationUtils::ShowAnimationElement(
                         v21,
                         *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                         v22);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::SetElementSize(
                           *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                           (struct DirectUI::Element *)&v30,
                           v23);
                    if ( v6 >= 0 )
                    {
                      v6 = CopyTileAnimationUtils::SetElementSize(
                             *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                             (struct DirectUI::Element *)&v30,
                             v24);
                      if ( v6 >= 0 )
                      {
                        v6 = CopyTileAnimationUtils::SetElementSize(
                               *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                               (struct DirectUI::Element *)&v30,
                               v25);
                        if ( v6 >= 0 )
                        {
                          v6 = CopyTileAnimationUtils::SetElementSize(
                                 *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                 (struct DirectUI::Element *)&v32,
                                 v26);
                          if ( v6 >= 0 )
                          {
                            v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                   0LL,
                                   *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL),
                                   v27);
                            if ( v6 >= 0 )
                            {
                              v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                     0LL,
                                     *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL),
                                     v28);
                              if ( v6 >= 0 )
                                **(_DWORD **)(a1 + 8) = v31;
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
