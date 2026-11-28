/*
 * XREFs of WPP_RECORDER_SF_sqqc @ 0x1C0005610
 * Callers:
 *     HidpMajorHandler @ 0x1C0002940 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_sqqc(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        const char *a6,
        ...)
{
  const char *v6; // rdi
  __int64 v8; // rbx
  __int64 v11; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  const char *v15; // r8
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h]
  __int64 v19; // [rsp+B8h] [rbp+40h] BYREF
  va_list va1; // [rsp+B8h] [rbp+40h]
  va_list va2; // [rsp+C0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v6 = a6;
  v8 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= a2 )
  {
    if ( a6 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a6[v13] );
      v14 = v13 + 1;
      v15 = a6;
    }
    else
    {
      v14 = 5LL;
      v15 = "NULL";
    }
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, _QWORD, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
      a4,
      v15,
      v14,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      va2,
      1LL,
      0LL);
  }
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v11 = v8 + 1;
  }
  else
  {
    v11 = 5LL;
    v6 = "NULL";
  }
  LOWORD(v16) = a4;
  return WppAutoLogTrace(
           a1,
           a2,
           4LL,
           &WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
           v16,
           v6,
           v11,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           va2);
}
