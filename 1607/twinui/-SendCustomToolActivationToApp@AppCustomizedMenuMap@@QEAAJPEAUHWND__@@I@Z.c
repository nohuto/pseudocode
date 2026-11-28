/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA5C8
 * Callers:
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A8CCC (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1803BFBC4 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C0134 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1803C21F0 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1803C6A30 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803C7478 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1803CDBE8 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1803CE590 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SendCustomToolActivationToApp(RTL_SRWLOCK *this, HWND a2, int a3)
{
  int v6; // ecx
  char *AppId; // rax
  int v8; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11[3]; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base **v12[3]; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK v13; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID v15; // [rsp+A0h] [rbp+20h] BYREF
  int v16; // [rsp+B8h] [rbp+38h] BYREF

  v11[1] = (RTL_SRWLOCK *)-2LL;
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)v11, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp(this, &v15, a2);
  if ( v15 == this[1].Ptr )
    goto LABEL_6;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v12, (__int64 **)v15 + 5);
  if ( !(unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                           v6,
                           (unsigned int)v12,
                           a3,
                           (unsigned int)&v15,
                           (__int64)&v16)
    || (AppId = (char *)AppCustomizedMenuMap::GetAppId(this, &v13),
        v8 = MenuSection::Invoke(
               (__int64)v12[0][2 * (unsigned int)v15],
               *(_DWORD *)(104LL * (unsigned int)v16 + *((_QWORD *)v12[0][2 * (unsigned int)v15] + 1)),
               AppId),
        v9 = v8,
        v8 >= 0) )
  {
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v12);
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x410,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v8);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(v12);
LABEL_7:
  SRWSharedLock::~SRWSharedLock(v11);
  return v9;
}
