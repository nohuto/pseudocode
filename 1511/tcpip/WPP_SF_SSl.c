/*
 * XREFs of WPP_SF_SSl @ 0x1C014D02C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01E5B90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_SSl(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  __int64 v5; // r8
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  v8 = 14LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a5[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  v11 = L"<NULL>";
  if ( a5 )
  {
    v12 = L"<NULL>";
    if ( *a5 )
      v12 = a5;
  }
  else
  {
    v12 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v8 = 2 * v5 + 2;
    }
  }
  else
  {
    v8 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v11 = a4;
  }
  else
  {
    v11 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           a2,
           v11,
           v8,
           v12,
           v9,
           va,
           4LL,
           0LL);
}
