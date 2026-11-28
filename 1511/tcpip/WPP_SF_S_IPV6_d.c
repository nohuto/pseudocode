/*
 * XREFs of WPP_SF_S_IPV6_d @ 0x1C013F87C
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001ADD8 (WfpAlepAuthorizeOrClassifyListen.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_S_IPV6_d(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, __int64 a5, ...)
{
  __int64 v6; // r8
  __int64 v7; // rax
  const wchar_t *v8; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( a4 )
  {
    if ( *a4 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a4[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a4 )
  {
    v8 = L"<NULL>";
    if ( *a4 )
      v8 = a4;
  }
  else
  {
    v8 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const wchar_t *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a62706455bc2836408bb041005e6a63d_Traceguids,
           a2,
           v8,
           v6,
           a5,
           16LL,
           va,
           4LL,
           0LL);
}
