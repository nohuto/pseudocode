/*
 * XREFs of WPP_SF_DSSl @ 0x1C0156D50
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01F6C00 (EQoSpRegistryQueryRoutineV2.c)
 *     EQoSpValidateQueryData @ 0x1C01F7244 (EQoSpValidateQueryData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DSSl(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5, const wchar_t *a6, ...)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r9
  const wchar_t *v12; // r8
  __int64 v13; // rdx
  int v15; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v15 = a4;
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
  v11 = L"NULL";
  v12 = L"NULL";
  if ( a6 )
    v12 = a6;
  if ( a5 )
  {
    do
      ++v7;
    while ( a5[v7] );
    v13 = v7 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( a5 )
    v11 = a5;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v15,
           4LL,
           v11,
           2 * v13,
           v12,
           2 * v10,
           va,
           4LL,
           0LL);
}
