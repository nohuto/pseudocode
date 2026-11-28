/*
 * XREFs of WPP_SF_ldS @ 0x1C01646C0
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x1C021C48C (EQoSProcessQoSPolicies.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ldS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, const wchar_t *a6)
{
  const wchar_t *v6; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = a4;
  v6 = a6;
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
  if ( !a6 )
    v6 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           a2,
           &v11,
           4LL,
           &a5,
           4LL,
           v6,
           2 * v9,
           0LL);
}
