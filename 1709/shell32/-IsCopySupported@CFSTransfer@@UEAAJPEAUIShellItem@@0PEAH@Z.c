/*
 * XREFs of ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x1803C7BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180017CC8 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1803CCCE8 (-_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z.c)
 */

__int64 __fastcall CFSTransfer::IsCopySupported(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int v7; // ebx
  int IsFileSystemDestination; // ebp
  bool v11; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+24h] [rbp-54h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-50h] BYREF

  v7 = 0;
  *a4 = 0;
  IsFileSystemDestination = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                              a2,
                              0x40000000LL,
                              &v12);
  if ( IsFileSystemDestination >= 0 )
  {
    if ( v12 == 0x40000000 || IShellItem_ArePlaceholderFlagsClear(a2, PS_FULL_PRIMARY_STREAM_AVAILABLE) )
    {
      IsFileSystemDestination = _IsFileSystemDestination(a3, &v11);
      if ( IsFileSystemDestination < 0 )
        return (unsigned int)IsFileSystemDestination;
      if ( v11 )
        *a4 = 1;
    }
    if ( *a4 )
    {
      if ( !*((_DWORD *)this + 206) )
      {
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AlternateCopyPath",
               &v13) >= 0
          && v13 )
        {
          *((_DWORD *)this + 206) = 1;
        }
        else
        {
          *((_DWORD *)this + 206) = 2;
        }
      }
      LOBYTE(v7) = *((_DWORD *)this + 206) != 1;
      *a4 = v7;
    }
  }
  return (unsigned int)IsFileSystemDestination;
}
