/*
 * XREFs of WPP_SF_DDSl @ 0x1C0159D3C
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C020C400 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DDSl(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  const wchar_t *v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+98h] [rbp+20h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v13; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, const wchar_t *);
  v10 = a4;
  v4 = v13;
  if ( v13 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v13[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !v13 )
    v4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5af7ce960cc132426eb72d9c4244c4bb_Traceguids,
           78LL,
           &v10,
           4LL,
           (__int64 *)va,
           4LL,
           v4,
           v8,
           va1,
           4LL,
           0LL);
}
