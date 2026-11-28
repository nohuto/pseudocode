/*
 * XREFs of ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z @ 0x1800385CC
 * Callers:
 *     ?MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z @ 0x1800385C4 (-MoveLanguageDownOnUserLanguageList@CLanguagesHubData@@QEAAJH@Z.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180067CD8 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x1801FE0D8 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FEB54 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FFBDC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguagesHubData::_MoveLanguageOnUserLanguageList(CLanguagesHubData *this, int a2)
{
  int v2; // ebx
  CLanguagesHubData *v3; // r14
  int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // esi
  _QWORD *v10; // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h]
  int v18; // [rsp+28h] [rbp-30h]
  CLanguagesHubData *v19; // [rsp+30h] [rbp-28h]
  __int64 v20; // [rsp+38h] [rbp-20h]

  v20 = -2LL;
  v2 = a2;
  v3 = this;
  v19 = this;
  v18 = a2;
  try
  {
    v4 = a2 + 1;
    v5 = *(_QWORD *)this + 32LL * (a2 + 1);
    v6 = *(_QWORD *)this + 32LL * a2;
    if ( v6 != v5 )
    {
      std::wstring::_Swap_bx((void *)(*(_QWORD *)this + 32LL * a2), (void *)(*(_QWORD *)this + 32LL * v4));
      v7 = *(_QWORD *)(v6 + 16);
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v5 + 16);
      *(_QWORD *)(v5 + 16) = v7;
      v8 = *(_QWORD *)(v6 + 24);
      *(_QWORD *)(v6 + 24) = *(_QWORD *)(v5 + 24);
      *(_QWORD *)(v5 + 24) = v8;
    }
  }
  catch ( std::bad_alloc )
  {
    v17 = -2147024882;
    v9 = -2147024882;
    v2 = v18;
    v3 = v19;
    goto LABEL_10;
  }
  v9 = CLanguagesHubData::SaveUserLanguageList(v3);
  if ( v9 < 0 )
  {
LABEL_10:
    v10 = (_QWORD *)(*(_QWORD *)v3 + 32LL * v2);
    v11 = v2 + 1;
    v12 = *(_QWORD *)v3 + 32LL * (v2 + 1);
    if ( (_QWORD *)v12 != v10 )
    {
      std::wstring::_Swap_bx((void *)(*(_QWORD *)v3 + 32LL * v11), v10);
      v13 = *(_QWORD *)(v12 + 16);
      *(_QWORD *)(v12 + 16) = v10[2];
      v10[2] = v13;
      v14 = *(_QWORD *)(v12 + 24);
      *(_QWORD *)(v12 + 24) = v10[3];
      v10[3] = v14;
    }
  }
  else if ( !v2 || !v4 )
  {
    v16 = 0;
    if ( (int)CSelectedInputMethodsData::IsInputMethodOverrideSet(&v16) < 0 || !v16 )
      SetDefaultInputMethodAccordingToUserList();
  }
  return (unsigned int)v9;
}
