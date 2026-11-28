/*
 * XREFs of ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180011AE0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180011700 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x1800803A0 (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180080AF0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180011C80 (-LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::GetFailureLogString(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        int *a3,
        const struct wil::FailureInfo *a4)
{
  void (__fastcall *v7)(int *, wchar_t *, unsigned __int16 *, const struct wil::FailureInfo *); // rax
  int v8; // ecx
  const char *v9; // rsi
  DWORD v10; // r8d
  const unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // rbp
  __int64 v13; // rax
  wchar_t *v14; // rax
  const unsigned __int16 *v15; // r9
  wchar_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  wchar_t *v18; // rax
  const unsigned __int16 *v19; // r9
  int v21; // ecx
  wchar_t *v22; // rax
  const unsigned __int16 *v23; // r9
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffera[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 )
  {
    if ( Buffer )
    {
      v7 = (void (__fastcall *)(int *, wchar_t *, unsigned __int16 *, const struct wil::FailureInfo *))g_pfnResultLoggingCallback;
      *Buffer = 0;
      if ( !v7 || !wil::details::g_resultMessageCallbackSet || (v7(a3, Buffer, a2, a4), !*Buffer) )
      {
        v8 = *a3;
        v9 = MultiByteStr;
        if ( *a3 == 1 )
        {
          v9 = "ReturnHr";
        }
        else if ( v8 )
        {
          v21 = v8 - 2;
          if ( v21 )
          {
            if ( v21 == 1 )
              v9 = "FailFast";
          }
          else
          {
            v9 = "LogHr";
          }
        }
        else
        {
          v9 = "Exception";
        }
        v10 = a3[1];
        Buffera[0] = 0;
        FormatMessageW(0x1200u, 0LL, v10, 0x400u, Buffera, 0x100u, 0LL);
        v11 = (const unsigned __int16 *)*((_QWORD *)a3 + 6);
        v12 = &Buffer[(_QWORD)a2];
        v13 = *((_QWORD *)a3 + 16);
        if ( v11 )
        {
          LODWORD(lpBuffer) = a3[14];
          v14 = wil::details::LogStringPrintf(
                  Buffer,
                  v12,
                  L"%hs(%d)\\%hs!%p: ",
                  v11,
                  lpBuffer,
                  *((_QWORD *)a3 + 15),
                  v13);
        }
        else
        {
          v14 = wil::details::LogStringPrintf(Buffer, v12, L"%hs!%p: ", *((const unsigned __int16 **)a3 + 15), v13);
        }
        v15 = (const unsigned __int16 *)*((_QWORD *)a3 + 17);
        v16 = v14;
        if ( v15 )
          v16 = wil::details::LogStringPrintf(v14, v12, L"(caller: %p) ", v15);
        CurrentThreadId = GetCurrentThreadId();
        LODWORD(Arguments) = a3[1];
        nSize[0] = CurrentThreadId;
        LODWORD(lpBuffera) = a3[15];
        v18 = wil::details::LogStringPrintf(
                v16,
                v12,
                L"%hs(%d) tid(%x) %08X %ws",
                (const unsigned __int16 *)v9,
                lpBuffera,
                *(_QWORD *)nSize,
                Arguments,
                Buffera);
        if ( *((_QWORD *)a3 + 2) || *((_QWORD *)a3 + 8) || *((_QWORD *)a3 + 5) )
        {
          v22 = wil::details::LogStringPrintf(v18, v12, L"    ", v19);
          v23 = (const unsigned __int16 *)*((_QWORD *)a3 + 2);
          if ( v23 )
            v22 = wil::details::LogStringPrintf(v22, v12, L"Msg:[%ws] ", v23);
          v24 = (const unsigned __int16 *)*((_QWORD *)a3 + 8);
          if ( v24 )
            v22 = wil::details::LogStringPrintf(v22, v12, L"CallContext:[%hs] ", v24);
          v25 = (const unsigned __int16 *)*((_QWORD *)a3 + 5);
          if ( *((_QWORD *)a3 + 4) )
          {
            wil::details::LogStringPrintf(v22, v12, L"[%hs(%hs)]\n", v25, *((_QWORD *)a3 + 4));
          }
          else if ( v25 )
          {
            wil::details::LogStringPrintf(v22, v12, L"[%hs]\n", v25);
          }
          else
          {
            wil::details::LogStringPrintf(v22, v12, L"\n", 0LL);
          }
        }
      }
    }
  }
  return 0LL;
}
