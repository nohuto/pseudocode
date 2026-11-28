/*
 * XREFs of ?IsDeviceAADJoined@@YA_NXZ @ 0x18009393C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180092910 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char IsDeviceAADJoined(void)
{
  int IsDeviceJoined; // eax
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsDeviceJoined = DsrIsDeviceJoined(&v3, 0LL);
  v1 = 0;
  if ( IsDeviceJoined >= 0 )
    return v3 != 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x132,
    (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)IsDeviceJoined,
    v3);
  return v1;
}
