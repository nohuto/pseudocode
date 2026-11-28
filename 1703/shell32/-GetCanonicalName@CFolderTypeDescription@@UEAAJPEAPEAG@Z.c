/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180043910
 * Callers:
 *     ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x1800436F0 (-_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180045D70 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800443D0 (-v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x1800443E0 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::GetCanonicalName(const WCHAR *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rdi
  bool IsResourceReady; // al
  unsigned int v6; // ebx
  char v7; // al
  void **v9; // rbx
  char v10; // al
  __int64 (__fastcall *v11)(CFolderTypeDescription::CCanonicalNameResourceGuard *__hidden); // rax
  int Resource; // eax
  void **v13; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  const WCHAR *v15; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)(this + 12);
  v15 = this;
  SRWLock = (PSRWLOCK)(this + 12);
  v13 = &CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  IsResourceReady = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v13);
  v6 = !IsResourceReady ? 0x80070015 : 0;
  if ( IsResourceReady )
  {
    AcquireSRWLockShared(v2);
    if ( *v13 == CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
      v7 = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v13);
    else
      v7 = ((__int64 (__fastcall *)(void ***))*v13)(&v13);
    v6 = v7 == 0 ? 0x80070015 : 0;
    if ( v7 )
      v6 = SHStrDupW(this + 48, a2);
    ReleaseSRWLockShared(SRWLock);
    v2 = SRWLock;
  }
  if ( v6 == -2147024875 )
  {
    AcquireSRWLockExclusive(v2);
    v9 = v13;
    if ( *v13 == CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
    {
      v10 = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v13);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(void ***))*v13)(&v13);
      v9 = v13;
    }
    if ( v10
      || ((v11 = (__int64 (__fastcall *)(CFolderTypeDescription::CCanonicalNameResourceGuard *__hidden))v9[1],
           v11 != CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource)
        ? (Resource = v11((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v13))
        : (Resource = CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v13)),
          v6 = Resource,
          Resource >= 0) )
    {
      v6 = SHStrDupW(this + 48, a2);
    }
    ReleaseSRWLockExclusive(SRWLock);
  }
  return v6;
}
