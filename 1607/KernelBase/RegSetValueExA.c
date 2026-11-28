/*
 * XREFs of RegSetValueExA @ 0x180006A50
 * Callers:
 *     SHRegWriteUSValueA @ 0x1800B31E0 (SHRegWriteUSValueA.c)
 *     RegSetKeyValueA @ 0x1800B42C0 (RegSetKeyValueA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18002A1A0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapPredefinedHandleInternal @ 0x18002D920 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A574 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     BaseRegSetValueInternal @ 0x1800CD91C (BaseRegSetValueInternal.c)
 */

LSTATUS __stdcall RegSetValueExA(
        HKEY hKey,
        LPCSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v8; // r12
  WCHAR *v9; // r14
  ULONG v11; // ebx
  const BYTE *v12; // r15
  DWORD BytesInMultiByteString; // esi
  size_t v14; // rbx
  BYTE *Heap; // rax
  WCHAR *v16; // rax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-88h]
  ULONG BytesInUnicodeString; // [rsp+34h] [rbp-84h] BYREF
  PUNICODE_STRING ValueName; // [rsp+38h] [rbp-80h]
  BYTE *v21; // [rsp+40h] [rbp-78h]
  WCHAR *v22; // [rsp+48h] [rbp-70h]
  __int64 v23; // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-58h] BYREF
  int v26; // [rsp+70h] [rbp-48h] BYREF
  __int64 v27; // [rsp+78h] [rbp-40h]
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  LPCSTR v29; // [rsp+C8h] [rbp+10h]
  DWORD v30; // [rsp+D8h] [rbp+20h]

  v30 = dwType;
  v29 = lpValueName;
  KeyHandle = hKey;
  v8 = 0LL;
  v21 = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( Reserved )
    return 87;
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v24, &v23);
  if ( !v11 )
  {
    if ( lpValueName )
    {
      if ( !RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        v11 = RtlNtStatusToDosError(-1073741801);
        goto LABEL_40;
      }
      ValueName = &Destination;
      Destination.Length += 2;
      if ( !Destination.Length )
      {
        v11 = 87;
        goto LABEL_38;
      }
    }
    else
    {
      ValueName = (PUNICODE_STRING)&v26;
      v26 = 0;
      v27 = 0LL;
    }
    v12 = lpData;
    if ( lpData && (dwType - 1 <= 1 || dwType == 7) )
    {
      BytesInMultiByteString = cbData;
      if ( cbData )
      {
        if ( lpData[cbData - 1] )
        {
          v14 = cbData;
          if ( (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) == 0
            && !lpData[cbData] )
          {
            BytesInMultiByteString = cbData + 1;
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
            v8 = Heap;
            v21 = Heap;
            if ( !Heap )
            {
              v11 = 8;
LABEL_38:
              if ( lpValueName )
                RtlFreeUnicodeString(&Destination);
              goto LABEL_40;
            }
            memcpy_0(Heap, v12, v14);
            v8[v14] = 0;
            v12 = v8;
          }
        }
      }
      v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
      v9 = v16;
      v22 = v16;
      if ( !v16 )
      {
        v11 = 8;
        v18 = 8;
LABEL_34:
        if ( v8 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
          v11 = v18;
        }
        if ( v9 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          v11 = v18;
        }
        goto LABEL_38;
      }
      v17 = RtlMultiByteToUnicodeN(
              v16,
              2 * BytesInMultiByteString,
              &BytesInUnicodeString,
              (const CHAR *)v12,
              BytesInMultiByteString);
      if ( v17 < 0 )
      {
        v11 = RtlNtStatusToDosError(v17);
        v18 = v11;
        goto LABEL_29;
      }
      v12 = (const BYTE *)v9;
      BytesInMultiByteString = BytesInUnicodeString;
    }
    else
    {
      BytesInMultiByteString = cbData;
    }
    v11 = 0;
    v18 = 0;
LABEL_29:
    if ( !v11 )
    {
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        {
          v11 = BaseRegSetValue(
                  (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                  ValueName,
                  v30,
                  v12,
                  BytesInMultiByteString);
          v18 = v11;
        }
      }
      else
      {
        v11 = BaseRegSetValueInternal(KeyHandle, ValueName, BytesInMultiByteString);
        v18 = v11;
      }
    }
    goto LABEL_34;
  }
LABEL_40:
  CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
  return v11;
}
