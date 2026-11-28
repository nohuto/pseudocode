/*
 * XREFs of WPP_SF_DDSl @ 0x1C014CD0C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01E5B90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DDSl(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  const wchar_t *v7; // rcx
  int v9; // [rsp+98h] [rbp+20h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v12; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, const wchar_t *);
  v9 = a4;
  if ( v12 )
  {
    if ( *v12 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v12[v6] );
      v5 = 2 * v6 + 2;
    }
    else
    {
      v5 = 14LL;
    }
  }
  else
  {
    v5 = 10LL;
  }
  if ( v12 )
  {
    v7 = L"<NULL>";
    if ( *v12 )
      v7 = v12;
  }
  else
  {
    v7 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           78LL,
           &v9,
           4LL,
           (__int64 *)va,
           4LL,
           v7,
           v5,
           va1,
           4LL,
           0LL);
}
