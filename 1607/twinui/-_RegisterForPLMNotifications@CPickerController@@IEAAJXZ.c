/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18048A480
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180494870 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  __int64 v1; // r10
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // rdx

  v1 = *((_QWORD *)this + 63);
  result = 0LL;
  if ( *((_OWORD *)this + 31) != 0LL )
  {
    if ( *((_DWORD *)this + 237) )
      return result;
    if ( v1 )
    {
      v3 = *((_QWORD *)this + 18);
      if ( v3 )
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *, char *))(*(_QWORD *)v1 + 24LL))(
                 v1,
                 v3,
                 3LL,
                 (char *)this + 64,
                 (char *)this + 948);
    }
    else
    {
      v4 = *((_QWORD *)this + 62);
      if ( !v4 )
        return result;
      v5 = *((_QWORD *)this + 91);
      if ( v5 )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)v4 + 128LL))(
                 *((_QWORD *)this + 62),
                 v5,
                 (char *)this + 56,
                 (char *)this + 948);
    }
  }
  return 2147549183LL;
}
