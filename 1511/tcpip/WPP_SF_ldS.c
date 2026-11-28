/*
 * XREFs of WPP_SF_ldS @ 0x1C014D5F8
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C01E2938 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ldS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, const wchar_t *a6)
{
  __int64 v7; // r8
  __int64 v8; // rcx
  const wchar_t *v9; // rcx
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = a4;
  if ( a6 )
  {
    if ( *a6 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a6[v8] );
      v7 = 2 * v8 + 2;
    }
    else
    {
      v7 = 14LL;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a6 )
  {
    v9 = L"<NULL>";
    if ( *a6 )
      v9 = a6;
  }
  else
  {
    v9 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a035695c161155c93eefeacc675dceeb_Traceguids,
           a2,
           &v11,
           4LL,
           &a5,
           4LL,
           v9,
           v7,
           0LL);
}
