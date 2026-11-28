/*
 * XREFs of WPP_SF_DSSl @ 0x1C0163FFC
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C021F6B0 (EQoSpRegistryQueryRoutineV2.c)
 *     EQoSpValidateQueryData @ 0x1C021FD18 (EQoSpValidateQueryData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DSSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  const wchar_t *v6; // r8
  __int64 v8; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v17; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v17 = a4;
  v6 = a6;
  v8 = -1LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a5;
  if ( !a6 )
    v6 = L"NULL";
  if ( a5 )
  {
    do
      ++v8;
    while ( a5[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = 2 * v11;
  v15 = 2 * v13;
  if ( !a5 )
    v12 = L"NULL";
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v17,
           4LL,
           v12,
           v15,
           v6,
           v14,
           va,
           4LL,
           0LL);
}
