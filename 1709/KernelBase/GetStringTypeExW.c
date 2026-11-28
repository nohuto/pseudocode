/*
 * XREFs of GetStringTypeExW @ 0x180059E40
 * Callers:
 *     <none>
 * Callees:
 *     IsTransientLcid @ 0x18002BE7C (IsTransientLcid.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180038AB0 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  int v6; // esi
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  DWORD v12; // ebp
  DWORD v13; // ebp
  signed __int64 v14; // rdi
  __int16 v15; // r8
  signed __int64 v17; // rdi
  __int16 v18; // r8
  signed __int64 v19; // rdi
  __int16 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  DWORD v25; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v27; // [rsp+30h] [rbp-D8h] BYREF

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
      goto LABEL_2;
    case 0x800u:
LABEL_28:
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
LABEL_3:
      if ( SystemLocaleHashNode )
        goto LABEL_4;
      goto LABEL_38;
    case 0x400u:
LABEL_2:
      SystemLocaleHashNode = GetCurrentNlsCache(
                               *(__int64 *)&Locale,
                               *(__int64 *)&dwInfoType,
                               (__int64)lpSrcStr,
                               *(__int64 *)&cchSrc)[2];
      goto LABEL_3;
    case 0x1000u:
      if ( gpOneCustomHashNode )
        goto LABEL_4;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_27;
  }
  LocaleName.Buffer = (PWCH)&v27;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
    goto LABEL_4;
LABEL_27:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_28;
LABEL_38:
  if ( !GetLocHashNode(Locale, 0) && (!IsTransientLcid(Locale) || !GetCurrentNlsCache(v22, v21, v23, v24)[2]) )
    goto LABEL_41;
LABEL_4:
  if ( !lpSrcStr || !v6 || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_41:
    v25 = 87;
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
        *(v5 - 1) = *(_WORD *)(qword_180233750
                             + 6LL
                             * *(unsigned __int8 *)((v18 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v18)) >> 1)))
                                                  + qword_180233758));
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
        *(v5 - 1) = *(_WORD *)(qword_180233750
                             + 6LL
                             * *(unsigned __int8 *)((v15 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v15)) >> 1)))
                                                  + qword_180233758)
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
        *(v5 - 1) = *(_WORD *)(qword_180233750
                             + 6LL
                             * *(unsigned __int8 *)((v20 & 0xF)
                                                  + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                                      + 2
                                                                                      * (((unsigned __int64)(unsigned __int8)v20 >> 4)
                                                                                       + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * HIBYTE(v20)) >> 1)))
                                                  + qword_180233758)
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v25 = 1004;
LABEL_42:
  SetLastError_0(v25);
  return 0;
}
