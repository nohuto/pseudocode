/*
 * XREFs of CallCopyHooks @ 0x18010B6C4
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x180091780 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x180077130 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     CreateCopyHooks @ 0x18010B554 (CreateCopyHooks.c)
 *     ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010C980 (-QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x18010C9A0 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallCopyHooks(
        __int64 a1,
        __int64 a2,
        HWND a3,
        unsigned int a4,
        unsigned __int16 a5,
        PCWSTR pwszSrc,
        unsigned int a7,
        PCWSTR a8,
        unsigned int a9)
{
  HWND v9; // rsi
  struct _DPA *CopyHooks; // rax
  struct _DPA *v11; // rbx
  int v12; // ebx
  CCopyHook *Ptr; // rdi
  __int64 (__fastcall *v14)(CCopyHook *__hidden, const struct _GUID *, void **); // rax
  int v15; // eax
  unsigned int (__fastcall *v16)(CCopyHook *__hidden, HWND, unsigned int, unsigned int, const unsigned __int16 *, unsigned int, const unsigned __int16 *, unsigned int); // rax
  unsigned int v17; // eax
  unsigned int v18; // edi
  __int64 (__fastcall *v19)(CDefViewSink *); // rax
  __int64 v21; // rsi
  INT_PTR v22; // rdi
  PVOID v23; // rax
  CHAR *v24; // rdi
  CHAR *v25; // rsi
  unsigned __int16 *v26; // [rsp+30h] [rbp-D0h]
  CDefViewSink *v29; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h] BYREF
  CHAR pszDst[272]; // [rsp+70h] [rbp-90h] BYREF
  CHAR v32[272]; // [rsp+180h] [rbp+80h] BYREF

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
        Ptr = (CCopyHook *)g_pfn_DPA_GetPtr(g_hdpaFileCopyHooks, v12);
        v14 = **(__int64 (__fastcall ***)(CCopyHook *__hidden, const struct _GUID *, void **))Ptr;
        v15 = v14 == CCopyHook::QueryInterface
            ? CCopyHook::QueryInterface(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, (void **)&v29)
            : v14(Ptr, &GUID_000214fc_0000_0000_c000_000000000046, (void **)&v29);
        if ( v15 < 0 )
          break;
        v16 = *(unsigned int (__fastcall **)(CCopyHook *__hidden, HWND, unsigned int, unsigned int, const unsigned __int16 *, unsigned int, const unsigned __int16 *, unsigned int))(*(_QWORD *)v29 + 24LL);
        if ( v16 == CCopyHook::CopyCallback )
          v17 = CCopyHook::CopyCallback(v29, v9, a4, a5, pwszSrc, a7, a8, a9);
        else
          v17 = v16(v29, v9, a4, a5, pwszSrc, a7, a8, a9);
        v18 = v17;
        v19 = *(__int64 (__fastcall **)(CDefViewSink *))(*(_QWORD *)v29 + 16LL);
        if ( v19 != CDefViewSink::Release )
          goto LABEL_17;
        CDefViewSink::Release(v29);
LABEL_13:
        if ( v18 != 6 )
          return v18;
      }
      if ( (**(int (__fastcall ***)(CCopyHook *, GUID *, __int64 *))Ptr)(
             Ptr,
             &GUID_000214ef_0000_0000_c000_000000000046,
             &v30) >= 0 )
      {
        v24 = 0LL;
        v25 = 0LL;
        if ( pwszSrc )
        {
          SHUnicodeToAnsi(pwszSrc, pszDst, 260);
          v24 = pszDst;
        }
        if ( a8 )
        {
          SHUnicodeToAnsi(a8, v32, 260);
          v25 = v32;
        }
        v26 = (unsigned __int16 *)v25;
        v9 = a3;
        v18 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD, CHAR *, unsigned int, unsigned __int16 *, unsigned int))(*(_QWORD *)v30 + 24LL))(
                v30,
                a3,
                a4,
                a5,
                v24,
                a7,
                v26,
                a9);
        v19 = *(__int64 (__fastcall **)(CDefViewSink *))(*(_QWORD *)v30 + 16LL);
LABEL_17:
        ((void (*)(void))v19)();
        goto LABEL_13;
      }
    }
  }
  CopyHooks = CreateCopyHooks();
  v11 = CopyHooks;
  if ( CopyHooks )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaFileCopyHooks, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *(int *)CopyHooks > 0 )
      {
        v21 = *(unsigned int *)CopyHooks;
        v22 = 0LL;
        do
        {
          v23 = g_pfn_DPA_GetPtr(v11, v22);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v23 + 16LL))(v23);
          ++v22;
          --v21;
        }
        while ( v21 );
        v9 = a3;
      }
      DPA_Destroy(v11);
    }
    goto LABEL_4;
  }
  return 6LL;
}
