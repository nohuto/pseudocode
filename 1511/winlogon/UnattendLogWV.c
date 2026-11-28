/*
 * XREFs of UnattendLogWV @ 0x1400567E0
 * Callers:
 *     UnattendLogW @ 0x1400567B8 (UnattendLogW.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x14005673C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

void __fastcall UnattendLogWV(unsigned int a1, const wchar_t *a2, __int64 a3)
{
  const wchar_t *v6; // rbx
  wchar_t *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  char *v13; // r14
  DWORD LastError; // ebp
  __int64 v15; // rdi
  __int64 v16; // rax
  HANDLE v17; // rax
  WCHAR Filename[2]; // [rsp+60h] [rbp-258h] BYREF
  _BYTE v19[524]; // [rsp+64h] [rbp-254h] BYREF

  if ( a2 && a3 )
  {
    *(_DWORD *)Filename = 0;
    memset_0(v19, 0, 0x204uLL);
    v6 = L"<unknown>";
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v7 = wcsrchr((const wchar_t *)Filename, 0x5Cu);
      if ( v7 )
        v6 = v7 + 1;
      else
        v6 = (const wchar_t *)Filename;
    }
    v8 = -1LL;
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    do
      ++v8;
    while ( Filename[v8] );
    v10 = v9 + v8;
    ProcessHeap = GetProcessHeap();
    v12 = (char *)HeapAlloc(ProcessHeap, 8u, v10 + 4);
    v13 = v12;
    if ( v12 )
    {
      if ( (int)StringCchPrintfA(v12, v10 + 4, "[%S] %S", v6, a2) >= 0 )
      {
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            a1 = 0x2000000;
          }
          else if ( a1 == 2 )
          {
            a1 = 50331648;
          }
        }
        else
        {
          a1 = 0x4000000;
        }
        if ( qword_14007A2F0 && qword_14007A2E8 )
        {
          if ( qword_14007A2F8 )
          {
            LastError = GetLastError();
            v15 = qword_14007A2F8(qword_14007A2F8);
            v16 = qword_14007A2E8(a1, v13, a3);
            qword_14007A2F0(
              v16,
              0LL,
              L"D",
              0LL,
              405,
              L"base\\ntsetup\\lib\\unattendlog\\src\\unattendlog.cpp",
              L"UnattendLogWV",
              v15,
              LastError,
              0LL,
              0);
          }
        }
      }
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v13);
    }
  }
}
