/*
 * XREFs of Str_SetPtrW @ 0x1804B7A80
 * Callers:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1801FABD8 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 *     ?SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801FB480 (-SetDirectory@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 *     ?SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z @ 0x1801FB4B0 (-SetParameters@CWRLExecuteCommandBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18003D4A8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     ??$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z @ 0x1804B7A2C (--$CCv6s_HeapAllocArray@G@@YAJPEAXK_K1PEAPEAG@Z.c)
 */

__int64 __fastcall Str_SetPtrW(wchar_t **ppszCurrent, const wchar_t *pszNew)
{
  wchar_t *v2; // rbx
  unsigned __int64 v5; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v7; // edx
  unsigned __int64 v8; // r8
  unsigned __int64 v10; // rdx
  void *v11; // rbx
  HANDLE v12; // rax
  wchar_t *pszNewCopy; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  pszNewCopy = 0LL;
  if ( pszNew )
  {
    v5 = (unsigned int)(lstrlenW(pszNew) + 1);
    ProcessHeap = GetProcessHeap();
    if ( (int)CCv6s_HeapAllocArray<unsigned short>(ProcessHeap, v7, v8, (unsigned int)v5, &pszNewCopy) < 0 )
      return 0LL;
    v10 = v5;
    v2 = pszNewCopy;
    StringCchCopyW(pszNewCopy, v10, pszNew);
  }
  v11 = (void *)_InterlockedExchange64((volatile __int64 *)ppszCurrent, (__int64)v2);
  if ( v11 )
  {
    v12 = GetProcessHeap();
    CCv6s_HeapFree(v12, v11);
  }
  return 1LL;
}
