/*
 * XREFs of RegEnumKeyExA @ 0x1800586B0
 * Callers:
 *     SHRegEnumUSKeyA @ 0x1800B3D70 (SHRegEnumUSKeyA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegEnumKey @ 0x1800209A0 (LocalBaseRegEnumKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegEnumKeyExA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  CHAR *v12; // rdx
  USHORT v13; // ax
  NTSTATUS v14; // r14d
  DWORD Length; // eax
  NTSTATUS v17; // ecx
  NTSTATUS v18; // eax
  LSTATUS v19; // [rsp+30h] [rbp-2D8h]
  UNICODE_STRING v20; // [rsp+38h] [rbp-2D0h] BYREF
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-2C0h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-2B0h] BYREF
  LPSTR v23; // [rsp+68h] [rbp-2A0h]
  __int64 v24; // [rsp+70h] [rbp-298h] BYREF
  HANDLE v25; // [rsp+78h] [rbp-290h] BYREF
  HANDLE KeyHandle[6]; // [rsp+80h] [rbp-288h] BYREF
  char v27; // [rsp+B0h] [rbp-258h] BYREF

  v23 = lpName;
  KeyHandle[0] = hKey;
  KeyHandle[4] = lpName;
  KeyHandle[1] = lpcchName;
  KeyHandle[2] = lpClass;
  KeyHandle[3] = lpcchClass;
  v25 = 0LL;
  v24 = 0LL;
  if ( !lpReserved && (!lpClass || lpcchClass) && lpcchName )
  {
    v19 = MapPredefinedHandleInternal(hKey, (HKEY *)KeyHandle, &v25, (PVOID *)&v24);
    if ( v19 )
    {
LABEL_21:
      CLOSE_LOCAL_HANDLE_INTERNAL(v25, v24);
      return v19;
    }
    SourceString.Length = 0;
    SourceString.MaximumLength = 2 * (*(_WORD *)lpcchName + 1);
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.MaximumLength);
    if ( !SourceString.Buffer )
    {
      v19 = 8;
      goto LABEL_21;
    }
    v20.Length = 0;
    if ( lpClass )
    {
      v20.MaximumLength = 260;
      v20.Buffer = (PWCH)&v27;
    }
    else
    {
      v20.MaximumLength = 0;
      v20.Buffer = 0LL;
    }
    v11 = (unsigned __int64)KeyHandle[0];
    if ( ((__int64)KeyHandle[0] & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v10) )
      {
        v19 = RemoteRegEnumKeyWrapper(v11 & 0xFFFFFFFFFFFFFFFEuLL, dwIndex, &SourceString, &v20, lpftLastWriteTime);
        v12 = v23;
LABEL_11:
        if ( v19 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
          goto LABEL_21;
        }
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        if ( v20.Length >= 2u )
          v20.Length -= 2;
        v13 = -1;
        if ( *lpcchName <= 0xFFFF )
          v13 = *(_WORD *)lpcchName;
        DestinationString.MaximumLength = v13;
        DestinationString.Buffer = v12;
        v14 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
        if ( v14 < 0 )
        {
          v17 = v14;
        }
        else
        {
          *lpcchName = DestinationString.Length;
          if ( !lpClass )
          {
            if ( !lpcchClass )
              goto LABEL_21;
            Length = v20.Length >> 1;
LABEL_24:
            *lpcchClass = Length;
            goto LABEL_21;
          }
          DestinationString.MaximumLength = *(_WORD *)lpcchClass;
          DestinationString.Buffer = lpClass;
          v18 = RtlUnicodeStringToAnsiString(&DestinationString, &v20, 0);
          if ( v18 >= 0 )
          {
            Length = DestinationString.Length;
            goto LABEL_24;
          }
          v17 = v18;
        }
        v19 = RtlNtStatusToDosError(v17);
        goto LABEL_21;
      }
    }
    else
    {
      v19 = LocalBaseRegEnumKey(KeyHandle[0], dwIndex, &SourceString.Length, &v20.Length, lpftLastWriteTime);
    }
    v12 = v23;
    goto LABEL_11;
  }
  return 87;
}
