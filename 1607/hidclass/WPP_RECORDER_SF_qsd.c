/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x1C000621C
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0003610 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003C70 (HidpIrpMajorClose.c)
 *     HidpFdoUpdateOpenHandleCount @ 0x1C0014378 (HidpFdoUpdateOpenHandleCount.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  const char *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const char *v13; // rdx
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v17; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const char *);
  v5 = "NULL";
  v6 = (__int64)v17;
  v7 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v17 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v17[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = "NULL";
    if ( v17 )
      v13 = v17;
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
      45LL,
      (__int64 *)va,
      8LL,
      v13,
      v12,
      va1,
      4LL,
      0LL);
  }
  if ( v6 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(v6 + v7) );
    v9 = v7 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( v6 )
    v5 = (const char *)v6;
  LOWORD(v14) = 45;
  return WppAutoLogTrace(
           a1,
           4LL,
           9LL,
           &WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
           v14,
           (__int64 *)va,
           8LL,
           v5,
           v9,
           va1,
           4LL,
           0LL);
}
