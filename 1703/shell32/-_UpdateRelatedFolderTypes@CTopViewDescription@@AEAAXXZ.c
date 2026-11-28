/*
 * XREFs of ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1801DFD00
 * Callers:
 *     ?ClearUserSettings@CTopViewDescription@@UEAAJXZ @ 0x1801DDCB0 (-ClearUserSettings@CTopViewDescription@@UEAAJXZ.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1801DFE0C (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTopViewDescription::_UpdateRelatedFolderTypes(CTopViewDescription *this)
{
  int i; // ebx
  _DWORD *v3; // rax
  struct _GUID v4; // [rsp+20h] [rbp-48h] BYREF
  void *v5; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v6; // [rsp+40h] [rbp-28h] BYREF

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  v6 = *(struct _GUID *)((char *)this + 40);
  if ( (int)_GetOrCreateFolderTypeDescription(&v6, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v5) >= 0 )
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
    v4 = *(struct _GUID *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 160), i);
    if ( (int)_GetOrCreateFolderTypeDescription(&v4, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, (void **)&v6) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 24LL))(*(_QWORD *)&v6.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v6.Data1 + 16LL))(*(_QWORD *)&v6.Data1);
    }
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
}
