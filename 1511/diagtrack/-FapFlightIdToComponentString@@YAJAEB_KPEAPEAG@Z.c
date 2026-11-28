/*
 * XREFs of ?FapFlightIdToComponentString@@YAJAEB_KPEAPEAG@Z @ 0x180100BAC
 * Callers:
 *     ?ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z @ 0x180086030 (-ToFlightIdsComponentStr@CFlightsInfo@@UEBAJPEAPEBGPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007CD6C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B43C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall FapFlightIdToComponentString(const unsigned __int64 *a1, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  size_t v8; // rax
  unsigned __int64 v9; // rdi
  size_t v10; // rax
  char *v11; // rax
  unsigned __int16 *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  unsigned __int16 *v17; // rcx
  wchar_t Source[128]; // [rsp+30h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  *a2 = 0LL;
  v3 = StringCchPrintfW(
         Source,
         0x80uLL,
         (size_t *)L"%C%C:%X",
         (unsigned __int8)BYTE4(*a1),
         (unsigned __int8)((unsigned __int16)WORD2(*a1) >> 8),
         *a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 119LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)v5);
    return v4;
  }
  v8 = wcsnlen(Source, 0x80uLL);
  if ( v8 == 128 )
  {
    v4 = -2147467259;
    v6 = 124LL;
    v5 = 2147500037LL;
    goto LABEL_3;
  }
  v9 = v8 + 1;
  v10 = 2 * (v8 + 1);
  if ( !is_mul_ok(v9, 2uLL) )
    v10 = -1LL;
  v11 = (char *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (unsigned __int16 *)v11;
  if ( v11 )
  {
    v16 = StringCchCopyW(v11, v9, (char *)Source);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v17 = v12;
      v12 = 0LL;
      *a2 = v17;
      goto LABEL_14;
    }
    v15 = (unsigned int)v16;
    v14 = 131LL;
  }
  else
  {
    v13 = -2147024882;
    v14 = 127LL;
    v15 = 2147942414LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
    (const char *)v15);
LABEL_14:
  operator delete(v12);
  return v13;
}
