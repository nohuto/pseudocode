/*
 * XREFs of WPP_SF_qSD @ 0x1C0145C58
 * Callers:
 *     WfpAleLogRemoteAddressValidation @ 0x1C0146460 (WfpAleLogRemoteAddressValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qSD(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  const wchar_t *v7; // rdx
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const wchar_t *v11; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, const wchar_t *);
  if ( v11 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v11[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = L"NULL";
  if ( v11 )
    v7 = v11;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           v7,
           2 * v6,
           va1,
           4LL,
           0LL);
}
