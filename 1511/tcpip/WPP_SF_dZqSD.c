/*
 * XREFs of WPP_SF_dZqSD @ 0x1C014B7C0
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C014AE6C (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZqSD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  __int64 *v10; // rcx
  const wchar_t *v11; // r8
  int v13; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  const wchar_t *v16; // [rsp+D0h] [rbp+38h]
  va_list va1; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const wchar_t *);
  v13 = a4;
  v6 = 10LL;
  if ( v16 )
  {
    if ( *v16 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v16[v8] );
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
  if ( v16 )
  {
    v9 = L"<NULL>";
    if ( *v16 )
      v9 = v16;
  }
  else
  {
    v9 = L"NULL";
  }
  v10 = (__int64 *)a5;
  if ( !a5 )
    goto LABEL_17;
  if ( *((_QWORD *)a5 + 1) )
    v6 = *a5;
  v11 = (const wchar_t *)*((_QWORD *)a5 + 1);
  if ( !v11 )
LABEL_17:
    v11 = L"NULL";
  if ( !a5 || !*a5 )
    v10 = qword_1C00C1700;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids,
           45LL,
           &v13,
           4LL,
           v10,
           2LL,
           v11,
           v6,
           (__int64 *)va,
           8LL,
           v9,
           v7,
           va1,
           4LL,
           0LL);
}
