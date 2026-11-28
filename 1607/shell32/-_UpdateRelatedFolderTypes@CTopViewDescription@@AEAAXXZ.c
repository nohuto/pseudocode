/*
 * XREFs of ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1802985FC
 * Callers:
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x180296320 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1802986F4 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTopViewDescription::_UpdateRelatedFolderTypes(CTopViewDescription *this)
{
  int i; // ebx
  _DWORD *v3; // rax
  struct _GUID *ItemPtr; // rax
  void *v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  if ( (int)SHGetFolderTypeDescription(
              (struct _GUID *)((char *)this + 40),
              &GUID_cd17328b_e4ef_4215_a92d_62a914658f82,
              &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 160);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( i >= (int)v3 )
      break;
    ItemPtr = (struct _GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 160), i);
    if ( (int)SHGetFolderTypeDescription(ItemPtr, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v6) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
}
