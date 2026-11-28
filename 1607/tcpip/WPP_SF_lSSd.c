/*
 * XREFs of WPP_SF_lSSd @ 0x1C01571F0
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C01F648C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSSd(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const wchar_t *v10; // r9
  const wchar_t *v11; // r8
  __int64 v12; // rdx
  int v14; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v14 = a4;
  v6 = -1LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = L"NULL";
  v11 = L"NULL";
  if ( a6 )
    v11 = a6;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( a5 )
    v10 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           73LL,
           &v14,
           4LL,
           v10,
           2 * v12,
           v11,
           2 * v9,
           va,
           4LL,
           0LL);
}
