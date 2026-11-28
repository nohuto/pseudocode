/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180455008
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x180454BC4 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x1804542C0 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x180454964 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x180454980 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x180454A2C (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180454B74 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18045540C (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  int v6; // r15d
  bool v7; // si
  __int64 v8; // rdi
  __int64 v9; // rdx
  struct tagRECT *v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdx
  struct tagRECT *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // r14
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
  __int64 v30; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+50h]
  __int64 v32; // [rsp+A0h] [rbp+58h]
  __int64 v33; // [rsp+A8h] [rbp+60h] BYREF

  v32 = a3;
  v31 = a2;
  v3 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v3;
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
    v33 = 0LL;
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
                (struct DirectUI::Element *)&v33);
        v12 = v33;
        v6 = v15;
      }
    }
    if ( v7 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), v32);
      if ( v16 < 0 )
        v6 = v16;
    }
    if ( v6 >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
      if ( v17 )
        v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(*(_QWORD *)(*(_QWORD *)v3 + 8LL));
      if ( v6 >= 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)v3 + 16LL);
        if ( v18 )
          v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 8LL))(*(_QWORD *)(*(_QWORD *)v3 + 16LL));
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v3 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v3 + 24LL));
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
                                 (struct DirectUI::Element *)&v33,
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
