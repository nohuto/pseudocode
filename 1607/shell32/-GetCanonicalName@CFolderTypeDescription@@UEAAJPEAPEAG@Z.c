/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801034F0
 * Callers:
 *     ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x1801032B0 (-_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z.c)
 *     ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18010A258 (-_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 * Callees:
 *     ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180103F60 (-v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     ?v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x180103F80 (-v_LoadResource@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::GetCanonicalName(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rax
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  void **v7; // rbx
  char IsResourceReady; // al
  __int64 (__fastcall *v9)(CFolderTypeDescription::CCanonicalNameResourceGuard *__hidden); // rax
  int Resource; // eax
  void **v11; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h]
  CFolderTypeDescription *v13; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  SRWLock = (PSRWLOCK)((char *)this + 24);
  v13 = this;
  v4 = (const WCHAR *)((char *)this + 96);
  v11 = &CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  if ( !*((_WORD *)this + 48) )
    goto LABEL_7;
  AcquireSRWLockShared(v2);
  if ( *v11 != CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
  {
    if ( ((unsigned __int8 (__fastcall *)(void ***))*v11)(&v11) )
      goto LABEL_4;
LABEL_16:
    v5 = -2147024875;
    goto LABEL_5;
  }
  if ( !*((_WORD *)v13 + 48) )
    goto LABEL_16;
LABEL_4:
  v5 = SHStrDupW(v4, a2);
LABEL_5:
  ReleaseSRWLockShared(SRWLock);
  if ( v5 != -2147024875 )
    return v5;
  v2 = SRWLock;
LABEL_7:
  AcquireSRWLockExclusive(v2);
  v7 = v11;
  if ( *v11 == CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady )
  {
    IsResourceReady = CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11);
  }
  else
  {
    IsResourceReady = ((__int64 (__fastcall *)(void ***))*v11)(&v11);
    v7 = v11;
  }
  if ( IsResourceReady
    || ((v9 = (__int64 (__fastcall *)(CFolderTypeDescription::CCanonicalNameResourceGuard *__hidden))v7[1],
         v9 != CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource)
      ? (Resource = v9((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11))
      : (Resource = CFolderTypeDescription::CCanonicalNameResourceGuard::v_LoadResource((CFolderTypeDescription::CCanonicalNameResourceGuard *)&v11)),
        v5 = Resource,
        Resource >= 0) )
  {
    v5 = SHStrDupW(v4, a2);
  }
  ReleaseSRWLockExclusive(SRWLock);
  return v5;
}
