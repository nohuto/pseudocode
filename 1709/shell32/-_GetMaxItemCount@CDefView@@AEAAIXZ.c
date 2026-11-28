/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800512F8
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x1800512C0 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800518CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  __int64 result; // rax
  CBaseShellFolderViewCB *v3; // rcx
  __int64 (__fastcall *v4)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  result = *((unsigned int *)this + 282);
  v3 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  LODWORD(v8) = result;
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x66u, (unsigned __int64)&v8, 0LL);
    else
      v5 = ((__int64 (__fastcall *)(CBaseShellFolderViewCB *, __int64, unsigned __int64 *))v4)(v3, 102LL, &v8);
    v6 = v5;
    result = (unsigned int)v8;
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
