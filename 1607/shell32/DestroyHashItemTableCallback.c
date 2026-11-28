/*
 * XREFs of DestroyHashItemTableCallback @ 0x1800884F0
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800C7D90 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x1802DBCFC (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     EnumHashItems @ 0x18025F0DC (EnumHashItems.c)
 */

void __fastcall DestroyHashItemTableCallback(void **hMem)
{
  __int64 v2; // rdx
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  EnterCriticalSection(&g_csHashTable);
  if ( hMem )
    v3 = *hMem;
  else
    v3 = 0LL;
  if ( v3
    || qword_1806BBD38 && (v3 = *(void **)qword_1806BBD38, hMem = (void **)qword_1806BBD38, qword_1806BBD38 = 0LL, v3) )
  {
    EnumHashItems(hMem, v2, v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&g_csHashTable);
}
