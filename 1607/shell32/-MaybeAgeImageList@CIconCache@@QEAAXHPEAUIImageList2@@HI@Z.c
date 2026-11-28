/*
 * XREFs of ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802DC580
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800C0888 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x18008E56C (-IsExemptFromPurging@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIconCache::MaybeAgeImageList(
        unsigned int **this,
        __int64 a2,
        struct IImageList2 *a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int *v10; // rax
  int v11; // edi
  unsigned int v12; // ebx
  int v13; // eax
  struct _DSA *v14; // rcx
  _WORD *ItemPtr; // rax
  _WORD *v16; // rax
  _RTL_CRITICAL_SECTION *v17; // rax

  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this, a2);
  EnterCriticalSection(v7);
  v9 = a5;
  v10 = this[5];
  v11 = 1 << a5;
  if ( v10 )
    v12 = *v10;
  else
    v12 = 0;
  while ( (--v12 & 0x80000000) == 0 )
  {
    if ( !IsExemptFromPurging(v12) )
    {
      v13 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, __int64))a3->lpVtbl->DiscardImages)(
              a3,
              v12,
              v12,
              4LL);
      v14 = (struct _DSA *)this[5];
      if ( v13 == 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v14, v12);
        ItemPtr[1] |= v11;
      }
      else
      {
        v16 = g_pfn_DSA_GetItemPtr(v14, v12);
        v9 = (unsigned __int16)v11;
        LOWORD(v9) = ~(_WORD)v11;
        v16[1] &= ~(_WORD)v11;
      }
    }
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8);
  LeaveCriticalSection(v17);
}
