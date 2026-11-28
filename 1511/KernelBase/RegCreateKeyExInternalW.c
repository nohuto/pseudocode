/*
 * XREFs of RegCreateKeyExInternalW @ 0x18001BEC0
 * Callers:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     LocalBaseRegCreateKey @ 0x180021690 (LocalBaseRegCreateKey.c)
 *     EnumTableRemoveKey @ 0x180022720 (EnumTableRemoveKey.c)
 *     RemoveUnitFromList @ 0x180060410 (RemoveUnitFromList.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180067920 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     MapSAToRpcSA @ 0x180068784 (MapSAToRpcSA.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegCreateKeyExInternalW(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v12; // r12
  ULONG v13; // edi
  int inited; // eax
  PVOID *v15; // rsi
  __int64 v16; // r15
  HANDLE v17; // rcx
  HKEY *v18; // r15
  __int64 v19; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned __int64 v26; // r15
  __int64 ClassesEnumTableAddressInternal; // rax
  ULONG v28; // [rsp+50h] [rbp-88h]
  _BYTE *v29; // [rsp+58h] [rbp-80h] BYREF
  int v30; // [rsp+60h] [rbp-78h] BYREF
  _UNICODE_STRING v31; // [rsp+68h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-60h] BYREF
  __int64 v33; // [rsp+80h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v35[40]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v36; // [rsp+E0h] [rbp+8h] BYREF

  v36 = a1;
  Handle = 0LL;
  v33 = 0LL;
  if ( a1 == -2147483644 || a1 == -2147483568 || a1 == -2147483552 )
    return 6LL;
  if ( a3 )
    return 87LL;
  if ( !a2 )
    return 1010LL;
  v12 = a8;
  if ( !a8 )
    return 1010LL;
  v13 = MapPredefinedHandleInternal(a1, &v36, &Handle, &v33);
  v28 = v13;
  if ( !v13 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited < 0 )
    {
      v13 = RtlNtStatusToDosError(inited);
      v28 = v13;
    }
    else
    {
      DestinationString.Length += 2;
      if ( a4 )
      {
        v25 = RtlInitUnicodeStringEx(&v31, a4);
        if ( v25 < 0 )
        {
          v13 = RtlNtStatusToDosError(v25);
          v28 = v13;
          goto LABEL_17;
        }
        v31.Length += 2;
      }
      else
      {
        *(_DWORD *)&v31.Length = 0;
        v31.Buffer = 0LL;
      }
      if ( !a7 )
      {
        v15 = 0LL;
        v29 = 0LL;
LABEL_13:
        v16 = v36;
        if ( (v36 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v30 = 0;
            v26 = v16 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() || (unsigned int)BaseRegGetVersion(v26, &v30) || v30 != 6 )
              a6 &= 0xFFFFFCFF;
            v13 = BaseRegCreateKey(v26, &DestinationString, &v31, a5, a6, v15, v12, a9);
            v28 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = LocalBaseRegCreateKey(v36, &DestinationString, &v31, a5, a6, v15, v12, a9, a10);
          v28 = v13;
        }
        if ( v15 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15[1]);
          v13 = v28;
        }
        goto LABEL_17;
      }
      v15 = (PVOID *)v35;
      v29 = v35;
      v13 = MapSAToRpcSA(a7, v35);
      v28 = v13;
      if ( !v13 )
        goto LABEL_13;
    }
  }
LABEL_17:
  v17 = Handle;
  v29 = Handle;
  v18 = 0LL;
  if ( Handle )
  {
    if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
        PerfRegCloseKey(&v29);
    }
    else
    {
      if ( ((unsigned __int8)Handle & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        EnumTableRemoveKey(ClassesEnumTableAddressInternal, v29, 2LL);
        v17 = v29;
      }
      v24 = NtClose(v17);
      if ( v24 < 0 )
        RtlNtStatusToDosError(v24);
      else
        v29 = 0LL;
    }
  }
  v19 = v33;
  if ( v33 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v19 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v19 + 16);
      v23 = v22[1];
      if ( v19 != v23 || *(_QWORD *)v19 != *v22 )
      {
        v18 = (HKEY *)v19;
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 8LL) = RemoveUnitFromList(v23, v19);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v18 )
    {
      RegCloseKey(*v18);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      return v28;
    }
  }
  return v13;
}
