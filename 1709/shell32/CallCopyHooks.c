/*
 * XREFs of CallCopyHooks @ 0x180016DE4
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x18001B1A0 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     CreateCopyHooks @ 0x180016F38 (CreateCopyHooks.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallCopyHooks(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        PCWSTR pwszSrc,
        int a7,
        PCWSTR a8,
        int a9)
{
  __int64 v9; // rsi
  int *CopyHooks; // rax
  struct _DPA *v11; // rbx
  int v12; // ebx
  int (__fastcall ***Ptr)(PVOID, GUID *, __int64 *); // rdi
  unsigned int v14; // edi
  void (*v15)(void); // rax
  __int64 v17; // rsi
  INT_PTR v18; // rdi
  PVOID v19; // rax
  CHAR *v20; // rdi
  CHAR *v21; // rsi
  CHAR *v22; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  CHAR pszDst[272]; // [rsp+70h] [rbp-90h] BYREF
  CHAR v28[272]; // [rsp+180h] [rbp+80h] BYREF

  v9 = a3;
  if ( g_hdpaFileCopyHooks )
  {
LABEL_4:
    v12 = *(_DWORD *)g_hdpaFileCopyHooks;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( --v12 < 0 )
          return 6LL;
        Ptr = (int (__fastcall ***)(PVOID, GUID *, __int64 *))g_pfn_DPA_GetPtr(g_hdpaFileCopyHooks, v12);
        if ( (**Ptr)(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, &v25) < 0 )
          break;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, PCWSTR, int, PCWSTR, int))(*(_QWORD *)v25 + 24LL))(
                v25,
                v9,
                a4,
                a5,
                pwszSrc,
                a7,
                a8,
                a9);
        v15 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
LABEL_8:
        v15();
        if ( v14 != 6 )
          return v14;
      }
      if ( (**Ptr)(Ptr, &GUID_000214ef_0000_0000_c000_000000000046, &v26) >= 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        if ( pwszSrc )
        {
          SHUnicodeToAnsi(pwszSrc, pszDst, 260);
          v20 = pszDst;
        }
        if ( a8 )
        {
          SHUnicodeToAnsi(a8, v28, 260);
          v21 = v28;
        }
        v22 = v21;
        v9 = a3;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v26 + 24LL))(
                v26,
                a3,
                a4,
                a5,
                v20,
                a7,
                v22,
                a9);
        v15 = *(void (**)(void))(*(_QWORD *)v26 + 16LL);
        goto LABEL_8;
      }
    }
  }
  CopyHooks = (int *)CreateCopyHooks();
  v11 = (struct _DPA *)CopyHooks;
  if ( CopyHooks )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaFileCopyHooks, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *CopyHooks > 0 )
      {
        v17 = (unsigned int)*CopyHooks;
        v18 = 0LL;
        do
        {
          v19 = g_pfn_DPA_GetPtr(v11, v18);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v19 + 16LL))(v19);
          ++v18;
          --v17;
        }
        while ( v17 );
        v9 = a3;
      }
      DPA_Destroy(v11);
    }
    goto LABEL_4;
  }
  return 6LL;
}
