/*
 * XREFs of Template_dddd @ 0x180196CDC
 * Callers:
 *     ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18003E870 (-RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDe.c)
 *     _lambda_76760fd8d2347637ca4c9aed770147f6_::operator() @ 0x180196B90 (_lambda_76760fd8d2347637ca4c9aed770147f6_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG Template_dddd(_DWORD a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, ...)
{
  _QWORD v5[8]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+90h] [rbp+20h] BYREF
  int v7; // [rsp+98h] [rbp+28h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+30h] BYREF
  va_list va; // [rsp+A0h] [rbp+30h]
  va_list va1; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  v7 = a4;
  v6 = a3;
  v5[0] = &v6;
  v5[1] = 4LL;
  v5[2] = &v7;
  v5[3] = 4LL;
  va_copy((va_list)&v5[4], va);
  va_copy((va_list)&v5[6], va1);
  v5[5] = 4LL;
  v5[7] = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
