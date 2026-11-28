/*
 * XREFs of ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x1800A78EC
 * Callers:
 *     _CreateNamedMutex @ 0x1800A7868 (_CreateNamedMutex.c)
 * Callees:
 *     ?SHGetLogonID@@YAJPEAPEAG@Z @ 0x18008A8E0 (-SHGetLogonID@@YAJPEAPEAG@Z.c)
 *     ?_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z @ 0x1800A7994 (-_CreateSharedHandleACLWorker@@YAJPEBGKPEAPEAX@Z.c)
 *     ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x1804F19BC (-_IsSetupRunningAndNotOOBE@@YAHXZ.c)
 */

__int64 __fastcall _CreateSharedHandleACL(int a1, unsigned int a2, void **a3)
{
  void **v3; // rdi
  const unsigned __int16 *v4; // rcx
  int SharedHandleACLWorker; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // edx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  v3 = a3;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v4 = L"AU";
  }
  else
  {
    if ( !CheckTokenMembership(0LL, &`_NotRunningAsSystem'::`2'::s_sidSystem, &IsMember) || IsMember )
    {
      SharedHandleACLWorker = -2147467259;
    }
    else
    {
      SharedHandleACLWorker = SHGetLogonID((LPWSTR *)&hMem, v7, v8);
      if ( SharedHandleACLWorker >= 0 )
      {
        SharedHandleACLWorker = _CreateSharedHandleACLWorker((const unsigned __int16 *)hMem, v9, v3);
        LocalFree(hMem);
        return (unsigned int)SharedHandleACLWorker;
      }
    }
    if ( !(unsigned int)_IsSetupRunningAndNotOOBE() )
      return (unsigned int)SharedHandleACLWorker;
    a3 = v3;
    v4 = L"SY";
  }
  return (unsigned int)_CreateSharedHandleACLWorker(v4, a2, a3);
}
