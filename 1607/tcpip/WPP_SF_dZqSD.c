/*
 * XREFs of WPP_SF_dZqSD @ 0x1C0155780
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C0154EBC (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dZqSD(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, ...)
{
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // r8
  const wchar_t *v8; // r9
  int v9; // r10d
  const wchar_t *v10; // rdx
  int v12; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+30h] BYREF
  va_list va; // [rsp+C8h] [rbp+30h]
  const wchar_t *v15; // [rsp+D0h] [rbp+38h]
  va_list va1; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v12 = a4;
  if ( v15 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v15[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = L"NULL";
  v8 = L"NULL";
  if ( v15 )
    v8 = v15;
  if ( a5 )
    v9 = *a5;
  else
    v9 = 8;
  if ( a5 )
    v7 = (const wchar_t *)*((_QWORD *)a5 + 1);
  v10 = L"\b";
  if ( a5 )
    v10 = a5;
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
           45LL,
           &v12,
           4LL,
           v10,
           2LL,
           v7,
           v9,
           (__int64 *)va,
           8LL,
           v8,
           2 * v6,
           va1,
           4LL,
           0LL);
}
