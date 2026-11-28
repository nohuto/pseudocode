/*
 * XREFs of RegEnumValueA @ 0x18001E620
 * Callers:
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B4F78 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     SHRegEnumUSValueA @ 0x1800C85C0 (SHRegEnumUSValueA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegEnumValue @ 0x18003D910 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueA(
        HKEY hKey,
        DWORD dwIndex,
        LPSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  PWCH v9; // rsi
  PVOID Heap; // rdi
  LPBYTE v11; // r15
  USHORT v12; // ax
  ULONG v13; // r14d
  unsigned __int64 v14; // rsi
  ULONG UnicodeSize; // r13d
  WCHAR *v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r14
  WCHAR *v19; // r12
  ULONG v20; // r8d
  ULONG v21; // edx
  int v22; // eax
  USHORT *v23; // rsi
  int v24; // eax
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // rsi
  ULONG v29; // eax
  ULONG v30; // eax
  ULONG v31; // [rsp+40h] [rbp-A8h]
  DWORD Size; // [rsp+44h] [rbp-A4h] BYREF
  char Size_4; // [rsp+48h] [rbp-A0h]
  DWORD v34; // [rsp+4Ch] [rbp-9Ch] BYREF
  PWCH UnicodeString; // [rsp+50h] [rbp-98h]
  int v36; // [rsp+58h] [rbp-90h] BYREF
  ULONG v37; // [rsp+5Ch] [rbp-8Ch] BYREF
  UNICODE_STRING SourceString; // [rsp+60h] [rbp-88h] BYREF
  ULONG MbSize; // [rsp+70h] [rbp-78h]
  int v40; // [rsp+78h] [rbp-70h] BYREF
  ULONG ResultSize; // [rsp+80h] [rbp-68h] BYREF
  PVOID v42; // [rsp+88h] [rbp-60h]
  __int64 v43; // [rsp+90h] [rbp-58h] BYREF
  __int64 v44; // [rsp+98h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+F0h] [rbp+8h] BYREF
  DWORD v47; // [rsp+F8h] [rbp+10h]
  CHAR *v48; // [rsp+100h] [rbp+18h]
  USHORT *v49; // [rsp+108h] [rbp+20h]

  v49 = (USHORT *)lpcchValueName;
  v48 = lpValueName;
  v47 = dwIndex;
  KeyHandle = hKey;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  v9 = 0LL;
  UnicodeString = 0LL;
  Size_4 = 0;
  v37 = 0;
  v44 = 0LL;
  Heap = 0LL;
  v43 = 0LL;
  v34 = 0;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !v48 )
    return 87;
  v31 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v44, &v43);
  if ( !v31 )
  {
    SourceString.Length = 0;
    v12 = -2;
    if ( 2 * (unsigned __int64)(*lpcchValueName + 1) <= 0xFFFE )
      v12 = 2 * (*(_WORD *)lpcchValueName + 1);
    SourceString.MaximumLength = v12;
    SourceString.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    if ( !SourceString.Buffer )
    {
      v31 = 8;
      goto LABEL_40;
    }
    if ( lpcbData )
    {
      v13 = *lpcbData;
      Size = *lpcbData;
    }
    else
    {
      v13 = 0;
      Size = 0;
    }
    v36 = 0;
    MbSize = v13;
    v14 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      {
        v40 = 0;
        v28 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v27)
          || (unsigned int)BaseRegGetVersion(v28, &v40)
          || (unsigned int)(v40 - 5) <= 5 )
        {
          Size_4 = 0;
          v31 = RemoteRegEnumValueWrapper(v28, v47, &SourceString, &v34, v11, &Size, &v36);
          if ( (!v31 || v31 == 234) && Size > 0x7FFF0000 )
            goto LABEL_71;
        }
        else
        {
          Size_4 = 1;
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
          v42 = Heap;
          if ( !Heap )
          {
            v31 = 8;
            v9 = 0LL;
            goto LABEL_40;
          }
          v29 = RemoteRegEnumValueWrapper(v28, v47, &SourceString, &v34, Heap, &Size, &v36);
          v31 = v29;
          if ( (!v29 || v29 == 234) && Size > 0x7FFF0000 )
            goto LABEL_71;
          if ( !v29 )
          {
            if ( (v34 - 1 <= 1 || v34 == 7) && Size >= 2 )
              Size -= 2;
            if ( Size > v13 )
              v31 = 13;
            else
              memcpy_0(v11, Heap, Size);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    else
    {
      v31 = LocalBaseRegEnumValue(KeyHandle, v11, (__int64)&Size, (__int64)&v36);
    }
    if ( v31 && (Heap = 0LL, v31 != 234) || (Heap = 0LL, !lpcbData) || v34 - 1 > 1 && v34 != 7 )
    {
LABEL_29:
      if ( !v31 || v31 == 234 )
      {
        if ( lpcbData )
          *lpcbData = Size;
        if ( lpType )
          *lpType = v34;
      }
      if ( !v31 )
      {
        if ( SourceString.Length >= 2u )
          SourceString.Length -= 2;
        v23 = v49;
        DestinationString.MaximumLength = *v49;
        DestinationString.Buffer = v48;
        v24 = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 0);
        if ( v24 < 0 )
          v31 = RtlNtStatusToDosError(v24);
        else
          *(_DWORD *)v23 = DestinationString.Length;
      }
      goto LABEL_39;
    }
    UnicodeSize = Size;
    LODWORD(lpReserved) = Size;
    MbSize = *lpcbData;
    v16 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    UnicodeString = v16;
    if ( !v16 )
    {
      v31 = 8;
      Heap = 0LL;
      v21 = v37;
LABEL_28:
      Size = v21;
      if ( v11 && *lpcbData > v21 && v21 && v11[v21 - 1] )
        v11[v21] = 0;
      goto LABEL_29;
    }
    v36 = 0;
    v18 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v31 = LocalBaseRegEnumValue(KeyHandle, v16, (__int64)&Size, (__int64)&v36);
      Heap = 0LL;
LABEL_19:
      v19 = UnicodeString;
LABEL_20:
      v20 = Size;
      if ( Size > UnicodeSize )
        v20 = UnicodeSize;
      RtlUnicodeToMultiByteSize(&v37, v19, v20);
      v21 = v37;
      if ( v37 > *lpcbData )
      {
        v22 = v31;
        if ( v11 )
          v22 = 234;
        v31 = v22;
      }
      if ( !v31 && v11 )
      {
        ResultSize = 0;
        v26 = RtlUnicodeToMultiByteN((PCHAR)v11, MbSize, &ResultSize, v19, UnicodeSize);
        if ( v26 < 0 )
          v31 = RtlNtStatusToDosError(v26);
        v21 = ResultSize;
        v37 = ResultSize;
      }
      goto LABEL_28;
    }
    Heap = 0LL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v17) )
      goto LABEL_19;
    if ( Size_4 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
      v42 = Heap;
      if ( !Heap )
      {
        v31 = 8;
        goto LABEL_19;
      }
      v30 = RemoteRegEnumValueWrapper(
              (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL,
              v47,
              &SourceString,
              &v34,
              Heap,
              &Size,
              &v36);
      v31 = v30;
      if ( v30 && v30 != 234 || Size <= 0x7FFF0000 )
      {
        if ( v30 )
        {
          v19 = UnicodeString;
        }
        else
        {
          if ( (v34 - 1 <= 1 || v34 == 7) && Size >= 2 )
            Size -= 2;
          v19 = UnicodeString;
          if ( Size > UnicodeSize )
            v31 = 13;
          else
            memcpy_0(UnicodeString, Heap, Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = 0LL;
        goto LABEL_20;
      }
    }
    else
    {
      v19 = UnicodeString;
      v31 = RemoteRegEnumValueWrapper(v18 & 0xFFFFFFFFFFFFFFFEuLL, v47, &SourceString, &v34, UnicodeString, &Size, &v36);
      if ( v31 )
      {
        Heap = 0LL;
        if ( v31 != 234 )
          goto LABEL_20;
      }
      Heap = 0LL;
      if ( Size <= 0x7FFF0000 )
        goto LABEL_20;
    }
LABEL_71:
    v31 = 13;
LABEL_39:
    v9 = UnicodeString;
  }
LABEL_40:
  if ( SourceString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SourceString.Buffer);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  CLOSE_LOCAL_HANDLE_INTERNAL(v44, v43);
  return v31;
}
