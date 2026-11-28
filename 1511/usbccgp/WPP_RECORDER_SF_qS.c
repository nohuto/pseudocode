/*
 * XREFs of WPP_RECORDER_SF_qS @ 0x1C00065A0
 * Callers:
 *     GetDeviceText @ 0x1C001DD10 (GetDeviceText.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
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
  const wchar_t *v8; // rbp
  __int64 v10; // rsi
  __int64 v11; // rbx
  bool v12; // zf
  __int64 v14; // r8
  __int64 v15; // rax
  const wchar_t *v16; // rdx
  int v17; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v8 = L"<NULL>";
  v10 = 14LL;
  v11 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a7 )
    {
      if ( *a7 )
      {
        v15 = -1LL;
        do
          v12 = a7[++v15] == 0;
        while ( !v12 );
        v14 = 2 * v15 + 2;
      }
      else
      {
        v14 = 14LL;
      }
      v16 = L"<NULL>";
      if ( *a7 )
        v16 = a7;
    }
    else
    {
      v14 = 10LL;
      v16 = L"NULL";
    }
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, const wchar_t *, __int64, _QWORD))WPP_MAIN_CB.Queue.Wcb.DeviceContext)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids,
      31LL,
      &a6,
      8LL,
      v16,
      v14,
      0LL);
  }
  if ( v7 )
  {
    if ( *v7 )
    {
      do
        v12 = v7[++v11] == 0;
      while ( !v12 );
      v10 = 2 * v11 + 2;
      if ( *v7 )
        v8 = v7;
    }
  }
  else
  {
    v10 = 10LL;
    v8 = L"NULL";
  }
  LOWORD(v17) = 31;
  return WppAutoLogTrace(a1, 4LL, 1LL, &WPP_883b00aa511aa51883914fb7dad3b4b0_Traceguids, v17, &a6, 8LL, v8, v10, 0LL);
}
