/*
 * XREFs of ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x1802E5330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1802E6740 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsDirty(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  void *HandleWithAccessAndShareMode; // rdi
  int OutBuffer; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 7u);
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    if ( DeviceIoControl(HandleWithAccessAndShareMode, 0x90078u, 0LL, 0, &OutBuffer, 4u, &BytesReturned, 0LL) )
      v1 = OutBuffer & 1;
    CloseHandle(HandleWithAccessAndShareMode);
  }
  return v1;
}
