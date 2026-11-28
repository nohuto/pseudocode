/*
 * XREFs of WPP_RECORDER_SF_qdsq @ 0x1C0011020
 * Callers:
 *     HidpWaitForSignal @ 0x1C00056FC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qdsq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // rdx
  int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v16; // [rsp+B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+B0h] [rbp+38h]
  const char *v18; // [rsp+B8h] [rbp+40h]
  va_list va2; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, const char *);
  v5 = "NULL";
  v6 = (__int64)v18;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
  {
    if ( v18 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v18[v9] );
      v10 = v9 + 1;
    }
    else
    {
      v10 = 5LL;
    }
    v11 = "NULL";
    if ( v18 )
      v11 = v18;
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_d94cecce577e3565cfaaf32e67477623_Traceguids,
      65LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      v11,
      v10,
      va2,
      8LL,
      0LL);
  }
  if ( v6 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(v6 + v7) );
  }
  if ( v6 )
    v5 = (const char *)v6;
  LOWORD(v13) = 65;
  return WppAutoLogTrace(
           a1,
           2LL,
           2LL,
           &WPP_d94cecce577e3565cfaaf32e67477623_Traceguids,
           v13,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v5);
}
