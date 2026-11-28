/*
 * XREFs of RegQueryInfoKeyA @ 0x18001DF10
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800C8750 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x180040910 (LocalBaseRegQueryInfoKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyA(
        HKEY hKey,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  ULONG InfoKey; // edi
  DWORD *v15; // r14
  unsigned __int64 v16; // rax
  UNICODE_STRING *p_SourceString; // r15
  unsigned __int64 v18; // r13
  USHORT v20; // ax
  NTSTATUS v21; // eax
  ULONG v22; // [rsp+50h] [rbp-B8h]
  DWORD v23; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v26; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  int v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  DWORD *v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  UNICODE_STRING *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v39; // [rsp+118h] [rbp+10h]
  LPDWORD v40; // [rsp+120h] [rbp+18h]
  __int64 v41; // [rsp+128h] [rbp+20h] BYREF

  v40 = lpcchClass;
  v39 = lpClass;
  KeyHandle = hKey;
  v26 = 0;
  v24 = 0;
  LODWORD(v27) = 0;
  LODWORD(v41) = 0;
  v25 = 0LL;
  v29 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v23 = 0;
  v31 = 0LL;
  P = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &v35, &v34);
  v22 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (DWORD *)((unsigned __int64)&v23 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = ((unsigned __int64)&v25 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL);
    v30 = (DWORD *)v16;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v31;
      v33 = (UNICODE_STRING *)&v31;
      P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !P )
      {
        InfoKey = 14;
LABEL_48:
        v22 = InfoKey;
        goto LABEL_34;
      }
      LODWORD(v31) = 34078720;
      InfoKey = 0;
      v16 = (unsigned __int64)v30;
    }
    else
    {
      p_SourceString = &SourceString;
      v33 = &SourceString;
      *(_DWORD *)&SourceString.Length = 0;
      SourceString.Buffer = 0LL;
    }
    v18 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v15,
                  (__int64)&v27,
                  (__int64)&v41,
                  (__int64)&v25,
                  v16,
                  (__int64)&v29);
      v22 = InfoKey;
LABEL_11:
      v24 >>= 1;
      if ( v15 )
        v23 >>= 1;
      LODWORD(v41) = (unsigned int)v41 >> 1;
      if ( p_SourceString->Length >= 2u )
        p_SourceString->Length -= 2;
      if ( !InfoKey && lpClass && *lpcchClass )
      {
        v20 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v20 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v20;
        DestinationString.Buffer = lpClass;
        v21 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        InfoKey = RtlNtStatusToDosError(v21);
        v22 = InfoKey;
      }
      else if ( lpcchClass )
      {
        if ( p_SourceString->Length )
          *lpcchClass = p_SourceString->Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v26;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = v24;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v23;
      if ( lpcValues )
        *lpcValues = v27;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v41;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v25;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = HIDWORD(v25);
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v29;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)((__int64 (*)(void))IsBaseRegCloseKeyPresent)() )
      goto LABEL_11;
    v15 = &v23;
    v30 = &v23;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v18 & 0xFFFFFFFFFFFFFFFEuLL,
                p_SourceString,
                &v26,
                &v24,
                &v23,
                &v27,
                &v41,
                &v25,
                (char *)&v25 + 4,
                &v29);
    v22 = InfoKey;
    if ( (InfoKey && InfoKey != 234 || v24 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || v23 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || (unsigned int)v41 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || (unsigned int)v25 <= 0x7FFF0000)
      && (InfoKey && InfoKey != 234 || HIDWORD(v25) <= 0x7FFF0000) )
    {
      if ( !InfoKey )
      {
        v28 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v18 & 0xFFFFFFFFFFFFFFFEuLL, &v28) && (unsigned int)(v28 - 5) > 5 )
          {
            LODWORD(v41) = 2 * v41;
            LODWORD(v25) = 2 * v25;
          }
        }
      }
      goto LABEL_11;
    }
    InfoKey = 13;
    goto LABEL_48;
  }
LABEL_34:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    InfoKey = v22;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v35, v34);
  return InfoKey;
}
