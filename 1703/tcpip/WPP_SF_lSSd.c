/*
 * XREFs of WPP_SF_lSSd @ 0x1C015A20C
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C020BC90 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_lSSd(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // r8
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v16; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v16 = a4;
  v6 = a6;
  v7 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = a5;
  if ( !a6 )
    v6 = L"NULL";
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v12 = v7 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  v13 = 2 * v10;
  v14 = 2 * v12;
  if ( !a5 )
    v11 = L"NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           73LL,
           &v16,
           4LL,
           v11,
           v14,
           v6,
           v13,
           va,
           4LL,
           0LL);
}
