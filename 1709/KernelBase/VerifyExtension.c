/*
 * XREFs of VerifyExtension @ 0x1800097B4
 * Callers:
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180009370 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180009500 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800D1330 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall VerifyExtension(LPCWCH lpString1, __int64 a2)
{
  LPCWCH *v4; // rbx
  __int128 v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[4]; // [rsp+40h] [rbp-28h] BYREF
  char v8; // [rsp+60h] [rbp-8h] BYREF

  if ( !lpString1 )
    return 0;
  v7[0] = L"windows.protocol";
  v4 = (LPCWCH *)v7;
  v7[1] = IsProtocolNameValid;
  v7[2] = L"windows.fileTypeAssociation";
  v7[3] = IsFileTypeNameValid;
  while ( 1 )
  {
    v6 = *(_OWORD *)v4;
    if ( CompareStringOrdinal(lpString1, -1, *v4, -1, 1) == 2 )
      break;
    v4 += 2;
    if ( v4 == (LPCWCH *)&v8 )
      return 0;
  }
  if ( a2 )
    return (*((__int64 (__fastcall **)(__int64))&v6 + 1))(a2);
  else
    return 1;
}
