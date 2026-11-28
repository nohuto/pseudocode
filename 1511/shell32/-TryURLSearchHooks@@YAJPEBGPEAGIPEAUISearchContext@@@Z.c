/*
 * XREFs of ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x1805108C0
 * Callers:
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x1805107B4 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 */

__int64 __fastcall TryURLSearchHooks(char *a1, char *a2, unsigned int a3, struct ISearchContext *a4)
{
  unsigned int v6; // ebx
  int i; // edi
  int v8; // eax
  struct IURLSearchHook *Ptr; // rax
  unsigned int v10; // eax
  char v12[4176]; // [rsp+30h] [rbp-1078h] BYREF

  v6 = -2147467259;
  StringCchCopyW(v12, 2084LL, a1);
  for ( i = 0; ; ++i )
  {
    v8 = qword_18070F4F8 ? *(_DWORD *)qword_18070F4F8 : 0;
    if ( i >= v8 )
      break;
    Ptr = (struct IURLSearchHook *)g_pfn_DPA_GetPtr(qword_18070F4F8, i);
    if ( !Ptr )
      return 2147500037LL;
    v10 = InvokeURLSearchHook(Ptr, v12, a2, a3);
    v6 = v10;
    if ( !v10 || v10 == -2147467260 )
      break;
    if ( v10 == 1 )
      StringCchCopyW(v12, 2084LL, a2);
  }
  return v6;
}
