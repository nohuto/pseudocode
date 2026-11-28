/*
 * XREFs of RegQueryInfoKeyA @ 0x1800689F0
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800B40B0 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x180020E80 (LocalBaseRegQueryInfoKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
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
  __int64 v14; // rcx
  LSTATUS v15; // edi
  DWORD *v16; // r15
  ULONG *v17; // rax
  UNICODE_STRING *p_SourceString; // r14
  unsigned __int64 v19; // r13
  USHORT v21; // ax
  NTSTATUS v22; // eax
  LSTATUS v23; // [rsp+50h] [rbp-B8h]
  DWORD v24; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  DWORD v26; // [rsp+60h] [rbp-A8h] BYREF
  DWORD v27; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-88h] BYREF
  DWORD *v32; // [rsp+90h] [rbp-78h]
  HANDLE v33; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING *v34; // [rsp+A0h] [rbp-68h]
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
  v27 = 0;
  LODWORD(v28) = 0;
  LODWORD(v41) = 0;
  v25 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v24 = 0;
  v26 = 0;
  v31 = 0uLL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  v15 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v33, (PVOID *)&v35);
  v23 = v15;
  if ( !v15 )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v16 = &v24;
    if ( !lpcbMaxClassLen )
      v16 = 0LL;
    v17 = &v26;
    if ( !lpcbSecurityDescriptor )
      v17 = 0LL;
    v32 = v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v31;
      v34 = (UNICODE_STRING *)&v31;
      *((_QWORD *)&v31 + 1) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !*((_QWORD *)&v31 + 1) )
      {
        v15 = 14;
LABEL_52:
        v23 = v15;
        goto LABEL_38;
      }
      LODWORD(v31) = 34078720;
      v15 = 0;
      v17 = v32;
    }
    else
    {
      p_SourceString = &SourceString;
      v34 = &SourceString;
      *(_DWORD *)&SourceString.Length = 0;
      SourceString.Buffer = 0LL;
    }
    v19 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v15 = LocalBaseRegQueryInfoKey(
              KeyHandle,
              (__int64)p_SourceString,
              &v27,
              (_DWORD *)&v25 + 1,
              v16,
              &v28,
              &v41,
              &v25,
              v17,
              &v30);
      v23 = v15;
LABEL_15:
      HIDWORD(v25) >>= 1;
      if ( v16 )
        v24 >>= 1;
      LODWORD(v41) = (unsigned int)v41 >> 1;
      if ( p_SourceString->Length >= 2u )
        p_SourceString->Length -= 2;
      if ( !v15 && lpClass && *lpcchClass )
      {
        v21 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v21 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v21;
        DestinationString.Buffer = lpClass;
        v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        v15 = RtlNtStatusToDosError(v22);
        v23 = v15;
      }
      else if ( lpcchClass )
      {
        if ( p_SourceString->Length )
          *lpcchClass = p_SourceString->Length >> 1;
        else
          *lpcchClass = 0;
      }
      if ( lpcSubKeys )
        *lpcSubKeys = v27;
      if ( lpcbMaxSubKeyLen )
        *lpcbMaxSubKeyLen = HIDWORD(v25);
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v24;
      if ( lpcValues )
        *lpcValues = v28;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v41;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v25;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = v26;
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v30;
      goto LABEL_38;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v14) )
      goto LABEL_15;
    v16 = &v24;
    v32 = &v24;
    v15 = RemoteRegQueryInfoKeyWrapper(
            v19 & 0xFFFFFFFFFFFFFFFEuLL,
            p_SourceString,
            &v27,
            (char *)&v25 + 4,
            &v24,
            &v28,
            &v41,
            &v25,
            &v26,
            &v30);
    v23 = v15;
    if ( (v15 && v15 != 234 || HIDWORD(v25) <= 0x7FFF0000)
      && (v15 && v15 != 234 || v24 <= 0x7FFF0000)
      && (v15 && v15 != 234 || (unsigned int)v41 <= 0x7FFF0000)
      && (v15 && v15 != 234 || (unsigned int)v25 <= 0x7FFF0000)
      && (v15 && v15 != 234 || v26 <= 0x7FFF0000) )
    {
      if ( !v15 )
      {
        v29 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v29) && (unsigned int)(v29 - 5) > 5 )
          {
            LODWORD(v41) = 2 * v41;
            LODWORD(v25) = 2 * v25;
          }
        }
      }
      goto LABEL_15;
    }
    v15 = 13;
    goto LABEL_52;
  }
LABEL_38:
  if ( *((_QWORD *)&v31 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v31 + 1));
    v15 = v23;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v33, v35);
  return v15;
}
