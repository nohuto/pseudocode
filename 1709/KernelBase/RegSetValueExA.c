/*
 * XREFs of RegSetValueExA @ 0x18001D030
 * Callers:
 *     SHRegWriteUSValueA @ 0x1800C8950 (SHRegWriteUSValueA.c)
 *     RegSetKeyValueA @ 0x1800C9B10 (RegSetKeyValueA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegSetValue @ 0x18001F35C (LocalBaseRegSetValue.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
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
  ULONG v10; // ebx
  const BYTE *v11; // r15
  ULONG BytesInMultiByteString; // esi
  WCHAR *v14; // rax
  int v15; // eax
  size_t v16; // rbx
  BYTE *Heap; // rax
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
  if ( !Reserved )
  {
    v10 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v24, &v23);
    if ( !v10 )
    {
      if ( !lpValueName )
      {
        ValueName = (PUNICODE_STRING)&v26;
        v26 = 0;
        v27 = 0LL;
        goto LABEL_7;
      }
      if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
      {
        ValueName = &Destination;
        Destination.Length += 2;
        if ( !Destination.Length )
        {
          v10 = 87;
          goto LABEL_19;
        }
LABEL_7:
        v11 = lpData;
        if ( !lpData || dwType - 1 > 1 && dwType != 7 )
        {
          BytesInMultiByteString = cbData;
          goto LABEL_11;
        }
        BytesInMultiByteString = cbData;
        if ( cbData )
        {
          if ( lpData[cbData - 1] )
          {
            v16 = cbData;
            if ( (((unsigned __int64)&lpData[cbData] ^ (unsigned __int64)&lpData[cbData - 1]) & 0xFFFFFFFFFFFFF000uLL) == 0
              && !lpData[cbData] )
            {
              BytesInMultiByteString = cbData + 1;
              Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 1);
              v8 = Heap;
              v21 = Heap;
              if ( !Heap )
              {
                v10 = 8;
LABEL_19:
                if ( lpValueName )
                  RtlFreeUnicodeString(&Destination);
                goto LABEL_21;
              }
              memcpy_0(Heap, v11, v16);
              v8[v16] = 0;
              v11 = v8;
            }
          }
        }
        v14 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * BytesInMultiByteString);
        v9 = v14;
        v22 = v14;
        if ( !v14 )
        {
          v10 = 8;
          v18 = 8;
LABEL_15:
          if ( v8 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
            v10 = v18;
          }
          if ( v9 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
            v10 = v18;
          }
          goto LABEL_19;
        }
        v15 = RtlMultiByteToUnicodeN(
                v14,
                2 * BytesInMultiByteString,
                &BytesInUnicodeString,
                (const CHAR *)v11,
                BytesInMultiByteString);
        if ( v15 < 0 )
        {
          v10 = RtlNtStatusToDosError(v15);
          v18 = v10;
LABEL_12:
          if ( !v10 )
          {
            if ( ((unsigned __int8)KeyHandle & 1) != 0 )
            {
              if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
              {
                v10 = BaseRegSetValue(
                        (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
                        ValueName,
                        v30,
                        v11,
                        BytesInMultiByteString);
                v18 = v10;
              }
            }
            else
            {
              v10 = LocalBaseRegSetValue(KeyHandle, ValueName, BytesInMultiByteString);
              v18 = v10;
            }
          }
          goto LABEL_15;
        }
        v11 = (const BYTE *)v9;
        BytesInMultiByteString = BytesInUnicodeString;
LABEL_11:
        v10 = 0;
        v18 = 0;
        goto LABEL_12;
      }
      v10 = RtlNtStatusToDosError(-1073741801);
    }
LABEL_21:
    CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
    return v10;
  }
  return 87;
}
