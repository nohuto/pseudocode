/*
 * XREFs of GetStringTypeExW @ 0x18004F640
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180015E5C (GetSystemLocaleHashNode.c)
 *     GetLocHashNode @ 0x1800160A4 (GetLocHashNode.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     IsTransientLcid @ 0x180029854 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetStringTypeExW(LCID Locale, DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v5; // rbx
  HANDLE SystemLocaleHashNode; // rax
  __int64 v11; // r10
  DWORD v12; // ebp
  DWORD v13; // ebp
  signed __int64 v14; // rdi
  __int16 v15; // r9
  signed __int64 v17; // rdi
  __int16 v18; // r9
  signed __int64 v19; // rdi
  __int16 v20; // r9
  DWORD v21; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v23; // [rsp+30h] [rbp-D8h] BYREF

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
LABEL_24:
      SystemLocaleHashNode = (HANDLE)GetSystemLocaleHashNode();
LABEL_3:
      if ( SystemLocaleHashNode )
        goto LABEL_4;
      goto LABEL_39;
    case 0x400u:
LABEL_2:
      SystemLocaleHashNode = GetCurrentNlsCache()[2];
      goto LABEL_3;
    case 0x1000u:
      if ( gpOneCustomHashNode )
        goto LABEL_4;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_28;
  }
  LocaleName.Buffer = (PWCH)&v23;
  LocaleName.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 && GetNamedLocaleHashNode(LocaleName.Buffer, 0) )
    goto LABEL_4;
LABEL_28:
  if ( Locale == *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_24;
LABEL_39:
  if ( !GetLocHashNode(Locale, 0) && (!IsTransientLcid(Locale) || !GetCurrentNlsCache()[2]) )
    goto LABEL_42;
LABEL_4:
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
LABEL_42:
    v21 = 87;
    goto LABEL_43;
  }
  if ( cchSrc <= -1 )
    cchSrc = NlsStrLenW(lpSrcStr) + 1;
  v11 = cchSrc;
  v12 = dwInfoType - 1;
  if ( !v12 )
  {
    if ( cchSrc > 0 )
    {
      v17 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v18 = *(LPWORD)((char *)v5++ + v17);
        *(v5 - 1) = *(_WORD *)(qword_1801C2350
                             + 6LL
                             * *(unsigned __int8 *)((v18 & 0xF)
                                                  + qword_1801C2358
                                                  + *(unsigned __int16 *)(qword_1801C2358
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v18 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v18)) >> 1)))));
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( cchSrc > 0 )
    {
      v14 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v15 = *(LPWORD)((char *)v5++ + v14);
        *(v5 - 1) = *(_WORD *)(qword_1801C2350
                             + 6LL
                             * *(unsigned __int8 *)((v15 & 0xF)
                                                  + qword_1801C2358
                                                  + *(unsigned __int16 *)(qword_1801C2358
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v15 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v15)) >> 1))))
                             + 2);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  if ( v13 == 2 )
  {
    if ( cchSrc > 0 )
    {
      v19 = (char *)lpSrcStr - (char *)lpCharType;
      do
      {
        v20 = *(LPWORD)((char *)v5++ + v19);
        *(v5 - 1) = *(_WORD *)(qword_1801C2350
                             + 6LL
                             * *(unsigned __int8 *)((v20 & 0xF)
                                                  + qword_1801C2358
                                                  + *(unsigned __int16 *)(qword_1801C2358
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v20 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1801C2358 + 2LL * HIBYTE(v20)) >> 1))))
                             + 4);
        --v11;
      }
      while ( v11 );
    }
    return 1;
  }
  v21 = 1004;
LABEL_43:
  SetLastError_0(v21);
  return 0;
}
