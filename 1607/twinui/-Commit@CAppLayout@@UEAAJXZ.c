/*
 * XREFs of ?Commit@CAppLayout@@UEAAJXZ @ 0x180054A50
 * Callers:
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1800573DC (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 * Callees:
 *     ?_RemoveItemsByType@CAppLayout@@AEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x18005455C (-_RemoveItemsByType@CAppLayout@@AEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ @ 0x1800547C8 (-_CommitGutters@CAppLayout@@AEAAJXZ.c)
 *     ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1800548C0 (-_CommitLayoutItems@CAppLayout@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

__int64 __fastcall CAppLayout::Commit(CAppLayout *this)
{
  CAppLayout *v2; // rdi
  int v3; // eax
  const struct LAYOUT_ENVIRONMENT_DETAILS *v4; // rdx
  enum DEVICE_SCALE_FACTOR v5; // r8d
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive((char *)this + 16, &SRWLock);
  v2 = (CAppLayout *)((char *)this - 32);
  CAppLayout::_RemoveItemsByType((__int64)v2, 2);
  v3 = CAppLayout::_CommitLayoutItems(v2);
  v6 = v3;
  if ( v3 < 0 )
  {
    v8 = 1123LL;
  }
  else
  {
    v3 = CAppLayout::_CommitGutters(v2, v4, v5);
    v6 = v3;
    if ( v3 >= 0 )
    {
      v6 = 0;
      goto LABEL_4;
    }
    v8 = 1126LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\applayout\\lib\\applayout.cpp",
    (const char *)(unsigned int)v3,
    v9);
LABEL_4:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v6;
}
