/*
 * XREFs of WPP_SF_ldS @ 0x1C01573E8
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C01F3A34 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ldS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, const wchar_t *a6)
{
  __int64 v8; // rcx
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = L"NULL";
  if ( a6 )
    v10 = a6;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v12,
           4LL,
           &a5,
           4LL,
           v10,
           2 * v9,
           0LL);
}
