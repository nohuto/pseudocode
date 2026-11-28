/*
 * XREFs of WPP_SF_dZZ @ 0x1C0157544
 * Callers:
 *     UQoSDeletePolicyByNameInternal @ 0x1C0155D60 (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dZZ(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned __int16 *a5, unsigned __int16 *a6)
{
  const wchar_t *v6; // rdx
  __int64 v8; // r9
  __int64 v9; // r10
  const wchar_t *v10; // r8
  const wchar_t *v11; // r11
  const wchar_t *v12; // rcx
  int v14; // [rsp+A8h] [rbp+20h] BYREF

  v14 = a4;
  v6 = a6;
  v8 = 8LL;
  if ( a6 )
    v9 = *a6;
  else
    v9 = 8LL;
  v10 = L"NULL";
  if ( a6 )
    v11 = (const wchar_t *)*((_QWORD *)a6 + 1);
  else
    v11 = L"NULL";
  v12 = a5;
  if ( !a6 )
    v6 = L"\b";
  if ( a5 )
  {
    v8 = *a5;
    v10 = (const wchar_t *)*((_QWORD *)a5 + 1);
  }
  else
  {
    v12 = L"\b";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
           47LL,
           &v14,
           4LL,
           v12,
           2LL,
           v10,
           v8,
           v6,
           2LL,
           v11,
           v9,
           0LL);
}
