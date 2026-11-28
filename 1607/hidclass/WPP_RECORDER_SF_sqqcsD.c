/*
 * XREFs of WPP_RECORDER_SF_sqqcsD @ 0x1C0004930
 * Callers:
 *     HidpMajorHandler @ 0x1C0002940 (HidpMajorHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_sqqcsD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  __int64 v6; // rsi
  __int64 v7; // rbx
  const char *v8; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v13; // r8
  __int64 v14; // r8
  const char *v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rdx
  const char *v18; // r9
  int v19; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+D0h] [rbp+38h] BYREF
  va_list va; // [rsp+D0h] [rbp+38h]
  __int64 v22; // [rsp+D8h] [rbp+40h] BYREF
  va_list va1; // [rsp+D8h] [rbp+40h]
  __int64 v24; // [rsp+E0h] [rbp+48h] BYREF
  va_list va2; // [rsp+E0h] [rbp+48h]
  const char *v26; // [rsp+E8h] [rbp+50h]
  va_list va3; // [rsp+F0h] [rbp+58h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v26 = va_arg(va3, const char *);
  v6 = (__int64)v26;
  v7 = -1LL;
  v8 = a6;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v26 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v26[v13] );
      v14 = v13 + 1;
      v15 = v26;
    }
    else
    {
      v14 = 5LL;
      v15 = "NULL";
    }
    if ( a6 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a6[v16] );
      v17 = v16 + 1;
      v18 = a6;
    }
    else
    {
      v17 = 5LL;
      v18 = "NULL";
    }
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
      18LL,
      v18,
      v17,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      1LL,
      v15,
      v14,
      va3,
      4LL,
      0LL);
  }
  if ( v6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_BYTE *)(v6 + v10) );
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v11 = v7 + 1;
  }
  else
  {
    v11 = 5LL;
    v8 = "NULL";
  }
  LOWORD(v19) = 18;
  return WppAutoLogTrace(
           a1,
           4LL,
           9LL,
           &WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
           v19,
           v8,
           v11,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2);
}
