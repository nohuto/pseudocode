/*
 * XREFs of ?GetState@CDefFolderMenu@@UEAAJPEAUIContextMenuForProgInvoke@@@Z @ 0x180042F50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefFolderMenu::GetState(CDefFolderMenu *this, struct IContextMenuForProgInvoke *a2)
{
  __int64 v2; // r15
  int v3; // esi
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+28h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 159);
  v3 = 0;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IContextMenuForProgInvoke *, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
           a2,
           *((_QWORD *)this + 158),
           (unsigned int)v2);
    if ( !v3
      && (*((_DWORD *)this + 313) & 0x200) != 0
      && (**(int (__fastcall ***)(struct IContextMenuForProgInvoke *, GUID *, __int64 *))a2)(
           a2,
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v7) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 40LL))(v7, 0xFFFFFFFFLL, &v8);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v8 | 0x200u);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
