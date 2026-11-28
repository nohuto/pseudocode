/*
 * XREFs of sub_18057EBA8 @ 0x18057EBA8
 * Callers:
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18057ECB0 @ 0x18057ECB0 (sub_18057ECB0.c)
 */

__int64 __fastcall sub_18057EBA8(__int64 a1, bool *a2)
{
  HANDLE v3; // r8
  int v4; // eax
  int v5; // ebx
  NTSTATUS v6; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-80h] BYREF
  DWORD ReturnLength[4]; // [rsp+40h] [rbp-78h] BYREF
  PSID TokenInformation[10]; // [rsp+50h] [rbp-68h] BYREF

  *a2 = 0;
  unknown_libname_1(&TokenHandle);
  v4 = sub_18057ECB0(v3, &TokenHandle);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    memset(TokenInformation, 0, 0x4CuLL);
    ReturnLength[0] = 76;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength) )
    {
      v5 = 0;
    }
    else
    {
      v5 = sub_1800B1F90();
      if ( v5 < 0 )
        goto LABEL_10;
    }
    if ( TokenInformation[0] )
    {
      v6 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      v5 = v6 | 0x10000000;
      if ( v6 >= 0 )
        *a2 = AppContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_10:
  sub_1800B31EC(&TokenHandle);
  return (unsigned int)v5;
}
