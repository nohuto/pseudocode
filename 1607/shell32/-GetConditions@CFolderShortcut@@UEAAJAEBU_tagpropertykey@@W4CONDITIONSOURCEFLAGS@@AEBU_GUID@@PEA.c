/*
 * XREFs of ?GetConditions@CFolderShortcut@@UEAAJAEBU_tagpropertykey@@W4CONDITIONSOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E5560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E7D08 (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetConditions(
        CFolderShortcut *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int TargetFolder; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(a1, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v10);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 224LL))(
                     v10,
                     a2,
                     a3,
                     a4,
                     a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)TargetFolder;
}
