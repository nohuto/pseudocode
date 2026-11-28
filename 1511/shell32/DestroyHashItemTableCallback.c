/*
 * XREFs of DestroyHashItemTableCallback @ 0x1800D13F4
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800BA6A0 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18027C81C (--1CIconCache@@AEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     EnumHashItems @ 0x180223AC8 (EnumHashItems.c)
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
    || qword_18070DAC0 && (v3 = *(void **)qword_18070DAC0, hMem = (void **)qword_18070DAC0, qword_18070DAC0 = 0LL, v3) )
  {
    EnumHashItems(hMem, v2, v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&g_csHashTable);
}
