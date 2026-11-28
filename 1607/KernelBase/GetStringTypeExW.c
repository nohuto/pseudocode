/*
 * XREFs of GetStringTypeExW @ 0x180051690
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     IsTransientLcid @ 0x18001E82C (IsTransientLcid.c)
 *     GetSystemLocaleHashNode @ 0x180038E64 (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x180039208 (GetLocHashNode.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  signed __int64 v12; // rdi
  __int16 v13; // r8
  DWORD v15; // ebp
  signed __int64 v16; // rdi
  __int16 v17; // r8
  signed __int64 v18; // rdi
  __int16 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  DWORD v24; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v26; // [rsp+30h] [rbp-D8h] BYREF

  v5 = lpCharType;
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
      SystemLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, *(__int64 *)&dwInfoType, (__int64)lpSrcStr)[2];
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
  LocaleName.Buffer = (PWCH)&v26;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0LL, v20) )
    goto LABEL_4;
LABEL_27:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_28;
LABEL_38:
  if ( !GetLocHashNode(Locale, 0) && (!IsTransientLcid(Locale) || !GetCurrentNlsCache(v22, v21, v23)[2]) )
    goto LABEL_41;
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_41:
    v24 = 87;
    goto LABEL_42;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v11 = cchSrc;
  if ( dwInfoType == 2 )
  {
    if ( cchSrc > 0 )
    {
      v12 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v13 = *(LPWORD)((char *)v5++ + v12);
        *(v5 - 1) = *(_WORD *)(qword_1801F3370
                             + 6LL
                             * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v13 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v13)) >> 1)))
                                                  + (v13 & 0xF)
                                                  + qword_1801F3378)
                             + 2);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v15 = dwInfoType - 1;
  if ( !v15 )
  {
    if ( cchSrc > 0 )
    {
      v16 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v17 = *(LPWORD)((char *)v5++ + v16);
        *(v5 - 1) = *(_WORD *)(qword_1801F3370
                             + 6LL
                             * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v17 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v17)) >> 1)))
                                                  + (v17 & 0xF)
                                                  + qword_1801F3378));
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  if ( v15 == 3 )
  {
    if ( cchSrc > 0 )
    {
      v18 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v19 = *(LPWORD)((char *)v5++ + v18);
        *(v5 - 1) = *(_WORD *)(qword_1801F3370
                             + 6LL
                             * *(unsigned __int8 *)(*(unsigned __int16 *)(qword_1801F3378
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v19 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801F3378 + 2LL * HIBYTE(v19)) >> 1)))
                                                  + (v19 & 0xF)
                                                  + qword_1801F3378)
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v24 = 1004;
LABEL_42:
  SetLastError_0(v24);
  return 0;
}
