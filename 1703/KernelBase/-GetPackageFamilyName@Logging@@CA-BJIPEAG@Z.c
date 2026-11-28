/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800C7E00
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180020F90 (GetCurrentPackageFamilyName.c)
 */

LONG __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  LONG result; // eax
  NTSTATUS v5; // edx
  char *v6; // rcx
  unsigned __int16 v7; // ax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp+8h] BYREF

  v2 = 65LL;
  packageFamilyNameLength = 65;
  v3 = a2;
  result = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( result )
  {
    v5 = 0;
    v6 = (char *)((char *)L"<null>" - (char *)v3);
    while ( v2 != -2147483581 )
    {
      v7 = *(unsigned __int16 *)((char *)v3 + (_QWORD)v6);
      if ( !v7 )
        break;
      *v3++ = v7;
      if ( !--v2 )
      {
        --v3;
        v5 = -2147483643;
        break;
      }
    }
    *v3 = 0;
    return RtlNtStatusToDosErrorNoTeb(v5);
  }
  return result;
}
