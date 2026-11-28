/*
 * XREFs of ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180158250
 * Callers:
 *     <none>
 * Callees:
 *     ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0 (-v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::GetClass(const WCHAR **this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rbx
  const WCHAR *v5; // rcx
  HRESULT v6; // ebx
  const WCHAR *v8; // rcx
  void **v9; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-18h]
  CFolderTypeDescription *v11; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)(this + 3);
  v11 = (CFolderTypeDescription *)this;
  SRWLock = (PSRWLOCK)(this + 3);
  v9 = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  if ( CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)&v9) )
  {
    AcquireSRWLockShared(v2);
    if ( ((unsigned __int8 (__fastcall *)(void ***))*v9)(&v9) )
    {
      v5 = this[144];
      if ( v5 )
        v6 = SHStrDupW(v5, a2);
      else
        v6 = -2147467263;
    }
    else
    {
      v6 = -2147024875;
    }
    ReleaseSRWLockShared(SRWLock);
    if ( v6 != -2147024875 )
      return (unsigned int)v6;
    v2 = SRWLock;
  }
  AcquireSRWLockExclusive(v2);
  if ( ((unsigned __int8 (__fastcall *)(void ***))*v9)(&v9)
    || (v6 = ((__int64 (__fastcall *)(void ***))v9[1])(&v9), v6 >= 0) )
  {
    v8 = this[144];
    if ( v8 )
      v6 = SHStrDupW(v8, a2);
    else
      v6 = -2147467263;
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}
