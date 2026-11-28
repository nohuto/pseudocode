/*
 * XREFs of GetCPInfoExW @ 0x180041F00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     GET_CP_HASH_NODE @ 0x180042074 (GET_CP_HASH_NODE.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     UTFCPInfo @ 0x1800AD44C (UTFCPInfo.c)
 */

BOOL __stdcall GetCPInfoExW(UINT CodePage, DWORD dwFlags, LPCPINFOEXW lpCPInfoEx)
{
  BOOL v3; // ebx
  unsigned __int16 v6; // si
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int16 *v9; // rcx
  unsigned int (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW); // rax
  unsigned __int16 v11; // dx
  __int64 v12; // r9
  BYTE *LeadByte; // rdx
  unsigned __int16 v14; // cx
  DWORD v16; // ecx
  UINT v17; // ebp
  UINT v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = CodePage;
  v3 = 0;
  v6 = CodePage;
  if ( BasepIsSecureProcess )
  {
    v16 = 50;
LABEL_20:
    SetLastError_0(v16);
    return 0;
  }
  if ( CodePage >= 0xEA60 )
    return (unsigned int)UTFCPInfo(CodePage, lpCPInfoEx, 1LL)
        && (unsigned int)GetStringTableEntry(v6, lpCPInfoEx->CodePageName, 260, 4);
  v7 = GET_CP_HASH_NODE(&v18);
  v8 = v7;
  if ( !v7 || (v9 = *(unsigned __int16 **)(v7 + 16)) == 0LL && !*(_QWORD *)(v7 + 8) || !lpCPInfoEx )
  {
    v16 = 87;
    goto LABEL_20;
  }
  if ( dwFlags )
  {
    v16 = 1004;
    goto LABEL_20;
  }
  v10 = *(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v7 + 8);
  if ( v10 )
  {
    v17 = v18;
    if ( v10(v18, 0x20000000LL, 0LL, 0LL, 0LL, 0, lpCPInfoEx) == 1 )
      return 1;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD, LPCPINFOEXW))(v8 + 8))(
           v17,
           0x10000000LL,
           0LL,
           0LL,
           0LL,
           0,
           lpCPInfoEx) == 1 )
    {
      lpCPInfoEx->CodePage = v17;
      lpCPInfoEx->UnicodeDefaultChar = 63;
      GetStringTableEntry(v17, lpCPInfoEx->CodePageName, 260, 4);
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
  v12 = 12LL;
  LeadByte = lpCPInfoEx->LeadByte;
  do
  {
    *LeadByte = LeadByte[(char *)(v9 + 6) - (char *)lpCPInfoEx - 6];
    ++LeadByte;
    --v12;
  }
  while ( v12 );
  lpCPInfoEx->UnicodeDefaultChar = v9[3];
  v14 = v18;
  lpCPInfoEx->CodePage = v18;
  LOBYTE(v3) = (unsigned int)GetStringTableEntry(v14, lpCPInfoEx->CodePageName, 260, 4) != 0;
  return v3;
}
