/*
 * XREFs of WPP_RECORDER_SF_qS @ 0x1C00074F0
 * Callers:
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  const wchar_t *v12; // rdx
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-38h]

  v7 = a7;
  v8 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a7[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a7;
    if ( !a7 )
      v12 = L"NULL";
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceObject)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_d28014f16de13cb6cbe18525757868d3_Traceguids,
      33LL,
      &a6,
      8LL,
      v12,
      2 * v11,
      0LL);
  }
  if ( v7 )
  {
    do
      ++v8;
    while ( v7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !v7 )
    v7 = L"NULL";
  LOWORD(v15) = 33;
  return WppAutoLogTrace(
           a1,
           4LL,
           1LL,
           &WPP_d28014f16de13cb6cbe18525757868d3_Traceguids,
           v15,
           &a6,
           8LL,
           v7,
           2 * v13,
           0LL);
}
