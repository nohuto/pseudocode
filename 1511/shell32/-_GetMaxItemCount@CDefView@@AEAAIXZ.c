/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800820B4
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x180082170 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  CBaseShellFolderViewCB *v1; // rbx
  __int64 result; // rax
  int (*v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rsi
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  result = *((unsigned int *)this + 282);
  SecuritySet = *((_DWORD *)this + 282);
  if ( v1 )
  {
    v4 = *(int (**)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v1 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v1, 0x66u, (unsigned __int64)&SecuritySet, 0LL);
    else
      v5 = ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, BOOL *))v4)(v1, 102LL, &SecuritySet);
    v6 = v5;
    result = SecuritySet;
  }
  else
  {
    v6 = -2147467263;
  }
  if ( v6 >= 0 )
  {
    v7 = *((_DWORD *)this + 282);
    if ( v7 < (unsigned int)result )
      return v7;
  }
  return result;
}
