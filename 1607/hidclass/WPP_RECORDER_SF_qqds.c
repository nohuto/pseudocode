/*
 * XREFs of WPP_RECORDER_SF_qqds @ 0x1C000F350
 * Callers:
 *     HidpStartAllPingPongs @ 0x1C000738C (HidpStartAllPingPongs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qqds(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9)
{
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // rdx
  int v16; // [rsp+20h] [rbp-58h]

  v9 = (__int64)a9;
  v10 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
  {
    if ( a9 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a9[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = "NULL";
    if ( a9 )
      v14 = a9;
    (*(void (__fastcall **)(_DEVICE_OBJECT *, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids,
      33LL,
      &a6,
      8LL,
      &a7,
      8LL,
      &a8,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v9 )
  {
    do
      ++v10;
    while ( *(_BYTE *)(v9 + v10) );
  }
  LOWORD(v16) = 33;
  return WppAutoLogTrace(a1, 3LL, 5LL, &WPP_edf7b47d010b3a641a4b731600d7a165_Traceguids, v16, &a6, 8LL, &a7, 8LL, &a8);
}
