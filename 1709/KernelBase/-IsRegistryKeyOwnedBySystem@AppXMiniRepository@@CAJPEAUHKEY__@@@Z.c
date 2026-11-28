/*
 * XREFs of ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800D6070
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D4964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800D4300 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 */

__int64 __fastcall AppXMiniRepository::IsRegistryKeyOwnedBySystem(HKEY hKey)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG v6; // ecx
  const char *v7; // r9
  char v8; // al
  ULONG v10; // r14d
  UCHAR v11; // di
  int v12; // eax
  int IsKeyOwnedByUser; // eax
  unsigned int v14; // ebx
  bool v15; // [rsp+20h] [rbp-39h] BYREF
  _BYTE Sid[80]; // [rsp+30h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = &off_1800EE0C8;
  v2 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    v5 = 0LL;
    if ( *((_DWORD *)v1 + 2) )
      break;
LABEL_5:
    v2 = (unsigned int)(v2 + 1);
    ++v4;
    v1 += 3;
    if ( (unsigned int)v2 >= 0xD )
      goto LABEL_6;
  }
  while ( *((_DWORD *)*v1 + 2 * v5 + 1) != 22 )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= *((_DWORD *)v1 + 2) )
      goto LABEL_5;
  }
  v10 = *(_DWORD *)(*((_QWORD *)&KnownAuthoritiesAndDomains + 3 * v4 + 1) + 8 * v5);
  if ( (unsigned int)v2 > 8 )
  {
    if ( (_DWORD)v2 != 9 && ((_DWORD)v2 == 10 || (_DWORD)v2 == 11) )
    {
LABEL_15:
      v11 = 2;
      goto LABEL_20;
    }
  }
  else if ( (_DWORD)v2 != 8 && (unsigned int)v2 > 4 )
  {
    if ( (_DWORD)v2 == 6 )
    {
LABEL_6:
      v6 = 87;
LABEL_7:
      RtlSetLastWin32Error(v6);
LABEL_8:
      v8 = 0;
      goto LABEL_9;
    }
    goto LABEL_15;
  }
  v11 = 1;
LABEL_20:
  if ( RtlLengthRequiredSid(v11) > 0x44 )
  {
    v6 = 122;
    goto LABEL_7;
  }
  v12 = RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&KnownAuthoritiesAndDomains + 4 * v2, v11);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    goto LABEL_8;
  }
  switch ( (_DWORD)v2 )
  {
    case 5:
      *RtlSubAuthoritySid(Sid, 0) = 32;
      break;
    case 7:
      *RtlSubAuthoritySid(Sid, 0) = 64;
      break;
    case 9:
      *RtlSubAuthoritySid(Sid, 0) = 65;
      break;
    case 0xA:
      *RtlSubAuthoritySid(Sid, 0) = 2;
      break;
    case 0xB:
      *RtlSubAuthoritySid(Sid, 0) = 3;
      break;
  }
  *RtlSubAuthoritySid(Sid, (unsigned int)v11 - 1) = v10;
  v8 = 1;
LABEL_9:
  if ( v8 != 1 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x52D,
             (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
             v7);
  IsKeyOwnedByUser = Common::RegistryKey::IsKeyOwnedByUser(hKey, Sid, &v15);
  v14 = IsKeyOwnedByUser;
  if ( IsKeyOwnedByUser >= 0 )
    return !v15 ? 0x8007064A : 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x531,
    (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)IsKeyOwnedByUser);
  return v14;
}
