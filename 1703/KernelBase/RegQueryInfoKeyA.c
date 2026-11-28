/*
 * XREFs of RegQueryInfoKeyA @ 0x18007D280
 * Callers:
 *     SHRegQueryInfoUSKeyA @ 0x1800C58C0 (SHRegQueryInfoUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x18003CCA0 (LocalBaseRegQueryInfoKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18007E1B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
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
  LSTATUS v14; // edi
  char *v15; // r14
  char *v16; // rcx
  ULONG *v17; // rax
  UNICODE_STRING *p_SourceString; // r15
  unsigned __int64 v19; // r13
  USHORT v21; // ax
  NTSTATUS v22; // eax
  LSTATUS v23; // [rsp+50h] [rbp-B8h]
  DWORD v24; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD v27; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  int v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  DWORD *v31; // [rsp+80h] [rbp-88h]
  __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  PVOID P; // [rsp+90h] [rbp-78h]
  UNICODE_STRING *v34; // [rsp+98h] [rbp-70h]
  PVOID v35; // [rsp+A0h] [rbp-68h] BYREF
  HKEY v36; // [rsp+A8h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+C0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+110h] [rbp+8h] BYREF
  LPSTR v40; // [rsp+118h] [rbp+10h]
  LPDWORD v41; // [rsp+120h] [rbp+18h]
  __int64 v42; // [rsp+128h] [rbp+20h] BYREF

  v41 = lpcchClass;
  v40 = lpClass;
  KeyHandle = hKey;
  v27 = 0;
  v25 = 0;
  LODWORD(v28) = 0;
  LODWORD(v42) = 0;
  v26 = 0LL;
  v30 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v24 = 0;
  v32 = 0LL;
  P = 0LL;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  v14 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v36, &v35);
  v23 = v14;
  if ( !v14 )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v15 = (char *)((unsigned __int64)&v24 & -(__int64)(lpcbMaxClassLen != 0LL));
    v16 = (char *)&v26 + 4;
    v17 = (ULONG *)(((unsigned __int64)&v26 + 4) & -(__int64)(lpcbSecurityDescriptor != 0LL));
    v31 = v17;
    if ( lpClass && *lpcchClass )
    {
      p_SourceString = (UNICODE_STRING *)&v32;
      v34 = (UNICODE_STRING *)&v32;
      P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208uLL);
      if ( !P )
      {
        v14 = 14;
LABEL_48:
        v23 = v14;
        goto LABEL_34;
      }
      LODWORD(v32) = 34078720;
      v14 = 0;
      v17 = v31;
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
      v14 = LocalBaseRegQueryInfoKey(KeyHandle, (__int64)p_SourceString, &v27, &v25, v15, &v28, &v42, &v26, v17, &v30);
      v23 = v14;
LABEL_11:
      v25 >>= 1;
      if ( v15 )
        v24 >>= 1;
      LODWORD(v42) = (unsigned int)v42 >> 1;
      if ( p_SourceString->Length >= 2u )
        p_SourceString->Length -= 2;
      if ( !v14 && lpClass && *lpcchClass )
      {
        v21 = -1;
        if ( *lpcchClass <= 0xFFFF )
          v21 = *(_WORD *)lpcchClass;
        DestinationString.MaximumLength = v21;
        DestinationString.Buffer = lpClass;
        v22 = RtlUnicodeStringToAnsiString(&DestinationString, p_SourceString, 0);
        *lpcchClass = DestinationString.Length;
        v14 = RtlNtStatusToDosError(v22);
        v23 = v14;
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
        *lpcbMaxSubKeyLen = v25;
      if ( lpcbMaxClassLen )
        *lpcbMaxClassLen = v24;
      if ( lpcValues )
        *lpcValues = v28;
      if ( lpcbMaxValueNameLen )
        *lpcbMaxValueNameLen = v42;
      if ( lpcbMaxValueLen )
        *lpcbMaxValueLen = v26;
      if ( lpcbSecurityDescriptor )
        *lpcbSecurityDescriptor = HIDWORD(v26);
      if ( lpftLastWriteTime )
        *lpftLastWriteTime = (struct _FILETIME)v30;
      goto LABEL_34;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
      goto LABEL_11;
    v15 = (char *)&v24;
    v31 = &v24;
    v14 = RemoteRegQueryInfoKeyWrapper(
            v19 & 0xFFFFFFFFFFFFFFFEuLL,
            p_SourceString,
            &v27,
            &v25,
            &v24,
            &v28,
            &v42,
            &v26,
            (char *)&v26 + 4,
            &v30);
    v23 = v14;
    if ( (v14 && v14 != 234 || v25 <= 0x7FFF0000)
      && (v14 && v14 != 234 || v24 <= 0x7FFF0000)
      && (v14 && v14 != 234 || (unsigned int)v42 <= 0x7FFF0000)
      && (v14 && v14 != 234 || (unsigned int)v26 <= 0x7FFF0000)
      && (v14 && v14 != 234 || HIDWORD(v26) <= 0x7FFF0000) )
    {
      if ( !v14 )
      {
        v29 = 0;
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(2147418112LL) )
        {
          if ( !(unsigned int)BaseRegGetVersion(v19 & 0xFFFFFFFFFFFFFFFEuLL, &v29) && (unsigned int)(v29 - 5) > 5 )
          {
            LODWORD(v42) = 2 * v42;
            LODWORD(v26) = 2 * v26;
          }
        }
      }
      goto LABEL_11;
    }
    v14 = 13;
    goto LABEL_48;
  }
LABEL_34:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = v23;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v36, v35);
  return v14;
}
