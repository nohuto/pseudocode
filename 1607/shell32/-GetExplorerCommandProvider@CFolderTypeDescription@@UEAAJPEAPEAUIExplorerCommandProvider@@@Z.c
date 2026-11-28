/*
 * XREFs of ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x18001DC00
 * Callers:
 *     <none>
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::GetExplorerCommandProvider(
        CFolderTypeDescription *this,
        struct IExplorerCommandProvider **a2)
{
  RTL_SRWLOCK *v2; // rbx
  int CommandProviderForFolderType; // ebx
  void **v7; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  CFolderTypeDescription *v9; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  v9 = this;
  SRWLock = (PSRWLOCK)((char *)this + 24);
  v7 = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  if ( CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)&v7) )
  {
    AcquireSRWLockShared(v2);
    if ( ((unsigned __int8 (__fastcall *)(void ***))*v7)(&v7) )
      CommandProviderForFolderType = GetCommandProviderForFolderType((char *)this + 32, a2);
    else
      CommandProviderForFolderType = -2147024875;
    ReleaseSRWLockShared(SRWLock);
    if ( CommandProviderForFolderType != -2147024875 )
      return (unsigned int)CommandProviderForFolderType;
    v2 = SRWLock;
  }
  AcquireSRWLockExclusive(v2);
  if ( ((unsigned __int8 (__fastcall *)(void ***))*v7)(&v7)
    || (CommandProviderForFolderType = ((__int64 (__fastcall *)(void ***))v7[1])(&v7), CommandProviderForFolderType >= 0) )
  {
    CommandProviderForFolderType = GetCommandProviderForFolderType((char *)this + 32, a2);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)CommandProviderForFolderType;
}
