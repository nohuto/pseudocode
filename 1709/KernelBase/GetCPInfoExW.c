/*
 * XREFs of GetCPInfoExW @ 0x180077D40
 * Callers:
 *     <none>
 * Callees:
 *     GetStringTableEntry @ 0x180027D80 (GetStringTableEntry.c)
 *     GET_CP_HASH_NODE @ 0x1800304B0 (GET_CP_HASH_NODE.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     UTFCPInfo @ 0x1800C2F28 (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  BOOL v3; // ebx
  ULONG v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int16 *v9; // rcx
  unsigned int (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  unsigned __int16 v11; // dx
  BYTE *LeadByte; // rdx
  __int64 v13; // r9
  DWORD v15; // ecx
  ULONG v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = CodePage;
  v3 = 0;
  v6 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v15 = 50;
LABEL_17:
    SetLastError_0(v15);
    return 0;
  }
  if ( CodePage >= 0xEA60 )
    return (unsigned int)UTFCPInfo(v6, lpCPInfoEx, 1LL)
        && (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
  v7 = GET_CP_HASH_NODE(&v16);
  v6 = v16;
  v8 = v7;
  if ( v16 >= 0xEA60 )
    return (unsigned int)UTFCPInfo(v6, lpCPInfoEx, 1LL)
        && (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
  if ( !v7 || (v9 = *(unsigned __int16 **)(v7 + 16)) == 0LL && !*(_QWORD *)(v7 + 8) || !lpCPInfoEx )
  {
    v15 = 87;
    goto LABEL_17;
  }
  if ( dwFlags )
  {
    v15 = 1004;
    goto LABEL_17;
  }
  v10 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v7 + 8);
  if ( v10 )
  {
    if ( v10(v16, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v8 + 8))(
           v6,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->CodePage = v6;
      lpCPInfoEx->UnicodeDefaultChar = 63;
      GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
      SetLastError_0(0);
      return 1;
    }
    return 0;
  }
  lpCPInfoEx->MaxCharSize = v9[1];
  v11 = v9[2];
  if ( HIBYTE(v11) )
  {
    lpCPInfoEx->DefaultChar[0] = HIBYTE(v11);
    lpCPInfoEx->DefaultChar[1] = v11;
  }
  else
  {
    *(_WORD *)lpCPInfoEx->DefaultChar = (unsigned __int8)v11;
  }
  LeadByte = lpCPInfoEx->LeadByte;
  v13 = 12LL;
  do
  {
    *LeadByte = LeadByte[(char *)v9 - (char *)lpCPInfoEx + 6];
    ++LeadByte;
    --v13;
  }
  while ( v13 );
  lpCPInfoEx->UnicodeDefaultChar = v9[3];
  lpCPInfoEx->CodePage = v6;
  LOBYTE(v3) = (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4) != 0;
  return v3;
}
