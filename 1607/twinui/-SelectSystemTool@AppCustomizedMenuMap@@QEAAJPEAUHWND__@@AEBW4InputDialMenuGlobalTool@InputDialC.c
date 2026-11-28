/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1803CA3E8
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x1803A4F1C (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x1803A8F74 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@V_lambda_348af347119568c9d78ca26cce4f823e_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@V10@0V_lambda_348af347119568c9d78ca26cce4f823e_@@@Z @ 0x1803BA634 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C00EC (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??A?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QEAAAEAUInputDialCustomizedAppToolsInfo@@AEBQEAUHWND__@@@Z @ 0x1803C2FC0 (--A-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@@std@@V-$allocator@U-.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C50F4 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1803C6F1C (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1803D387C (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        RTL_SRWLOCK *this,
        HWND a2,
        const enum InputDialCommon::InputDialMenuGlobalTool *a3,
        bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v10; // r14
  const struct InputDialMenuItem *v11; // rbx
  const struct InputDialMenuItem *v12; // rsi
  const struct InputDialMenuItem *v13; // rdi
  bool v14; // al
  __int64 v15; // rax
  __int64 v16; // xmm6_8
  int v17; // esi
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  int v21; // ebx
  __int64 **v22; // [rsp+20h] [rbp-40h] BYREF
  RTL_SRWLOCK *v23[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v24; // [rsp+38h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HWND v27; // [rsp+98h] [rbp+38h] BYREF

  v27 = a2;
  v23[1] = (RTL_SRWLOCK *)-2LL;
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v23, this);
    v10 = (__int64 *)&this[1];
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &this[1],
      &v22,
      &v27);
    v11 = (const struct InputDialMenuItem *)v22;
    if ( v22 != this[1].Ptr )
    {
      v24 = 0LL;
      v25 = 0LL;
      MenuSection::GetTools(*v22[5], (struct InputDialMenuItem **)&v24);
      v12 = (const struct InputDialMenuItem *)*((_QWORD *)&v24 + 1);
      if ( (*((_QWORD *)&v24 + 1) - (_QWORD)v24) / 104LL )
      {
        std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,_lambda_348af347119568c9d78ca26cce4f823e_>(
          (const struct InputDialMenuItem **)&v22,
          (const struct InputDialMenuItem *)v24,
          *((const struct InputDialMenuItem **)&v24 + 1),
          a3);
        v13 = (const struct InputDialMenuItem *)v22;
        v14 = v22 != (__int64 **)v12;
        *a4 = v22 != (__int64 **)v12;
        if ( v14 )
        {
          v15 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, (__int64 *)&v27);
          v16 = *(_QWORD *)(v15 + 24);
          v17 = *(_DWORD *)(v15 + 32);
          v18 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, (__int64 *)&v27);
          *(_QWORD *)(v18 + 36) = v16;
          *(_DWORD *)(v18 + 44) = v17;
          v19 = (__int64)((unsigned __int128)((__int64)((__int64)v13 - v24) * (__int128)0x4EC4EC4EC4EC4EC5LL) >> 64) >> 5;
          v20 = (v19 >> 63) + v19;
          *(_QWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, (__int64 *)&v27) + 24) = (unsigned int)v20;
          v21 = *(_DWORD *)(104LL * (unsigned int)v20 + *(_QWORD *)(**((_QWORD **)v11 + 5) + 8LL));
          *(_DWORD *)(std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v10, (__int64 *)&v27) + 32) = v21;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v24);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v23);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
