/*
 * XREFs of GetStringTypeExW @ 0x180047FD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x18002B750 (GetLocHashNode.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180069A4C (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  int v6; // esi
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r9
  DWORD v12; // ebp
  DWORD v13; // ebp
  signed __int64 v14; // rdi
  __int16 v15; // ax
  signed __int64 v17; // rdi
  __int16 v18; // ax
  signed __int64 v19; // rdi
  __int16 v20; // ax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  DWORD v27; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v29; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
  v6 = cchSrc;
  switch ( Locale )
  {
    case 0xC00u:
      goto LABEL_2;
    case 0x7Fu:
      SystemLocaleHashNode = (HANDLE)gpInvLocHashN;
      goto LABEL_3;
    case 0u:
    case 0x400u:
LABEL_2:
      SystemLocaleHashNode = GetCurrentNlsCache(
                               *(__int64 *)&Locale,
                               *(__int64 *)&dwInfoType,
                               (__int64)lpSrcStr,
                               *(__int64 *)&cchSrc)[2];
      goto LABEL_3;
    case 0x800u:
LABEL_28:
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
LABEL_3:
      if ( SystemLocaleHashNode )
        goto LABEL_4;
      goto LABEL_38;
    case 0x1000u:
      if ( gpOneCustomHashNode )
        goto LABEL_4;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_27;
  }
  LocaleName.Buffer = (PWCH)&v29;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0LL, v21, v22) )
    goto LABEL_4;
LABEL_27:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_28;
LABEL_38:
  if ( !GetLocHashNode(Locale, 0)
    && (!(unsigned int)IsTransientLcid(Locale) || !GetCurrentNlsCache(v24, v23, v25, v26)[2]) )
  {
    goto LABEL_41;
  }
LABEL_4:
  if ( !lpSrcStr || !v6 || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_41:
    v27 = 87;
    goto LABEL_42;
  }
  if ( v6 <= -1 )
    v6 = NlsStrLenW(lpSrcStr) + 1;
  v11 = v6;
  v12 = dwInfoType - 1;
  if ( !v12 )
  {
    if ( v6 > 0 )
    {
      v17 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v18 = *(LPWORD)((char *)v5++ + v17);
        *(v5 - 1) = *(_WORD *)(qword_18021A510
                             + 6LL
                             * *(unsigned __int8 *)((v18 & 0xF)
                                                  + qword_18021A518
                                                  + *(unsigned __int16 *)(qword_18021A518
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v18)) >> 1)))));
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v6 > 0 )
    {
      v14 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v15 = *(LPWORD)((char *)v5++ + v14);
        *(v5 - 1) = *(_WORD *)(qword_18021A510
                             + 6LL
                             * *(unsigned __int8 *)((v15 & 0xF)
                                                  + qword_18021A518
                                                  + *(unsigned __int16 *)(qword_18021A518
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v15)) >> 1))))
                             + 2);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  if ( v13 == 2 )
  {
    if ( v6 > 0 )
    {
      v19 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v20 = *(LPWORD)((char *)v5++ + v19);
        *(v5 - 1) = *(_WORD *)(qword_18021A510
                             + 6LL
                             * *(unsigned __int8 *)((v20 & 0xF)
                                                  + qword_18021A518
                                                  + *(unsigned __int16 *)(qword_18021A518
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v20 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_18021A518 + 2LL * HIBYTE(v20)) >> 1))))
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v27 = 1004;
LABEL_42:
  SetLastError_0(v27);
  return 0;
}
