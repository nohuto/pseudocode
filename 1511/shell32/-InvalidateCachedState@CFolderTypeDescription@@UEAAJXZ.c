/*
 * XREFs of ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x18023F210
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18023FF4C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::InvalidateCachedState(CFolderTypeDescription *this)
{
  struct _GUID *v2; // rcx
  __int64 v3; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (struct _GUID *)((char *)this + 40);
  v3 = *(_QWORD *)&v2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)v2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 && (int)SHGetFolderTypeDescription(v2, &GUID_cd17328b_e4ef_4215_a92d_62a914658f82, &v5) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CFolderTypeDescription::_Reset((CFolderTypeDescription *)((char *)this - 8));
  return 0LL;
}
