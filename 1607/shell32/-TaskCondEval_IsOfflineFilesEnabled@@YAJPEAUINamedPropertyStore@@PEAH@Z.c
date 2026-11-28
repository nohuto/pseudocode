/*
 * XREFs of ?TaskCondEval_IsOfflineFilesEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18032DAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

signed int __fastcall TaskCondEval_IsOfflineFilesEnabled(struct INamedPropertyStore *a1, int *a2)
{
  signed int result; // eax
  BOOL pbActive; // [rsp+20h] [rbp-18h] BYREF

  pbActive = 0;
  result = OfflineFilesQueryStatus(&pbActive, 0LL);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  *a2 = pbActive;
  return result;
}
