/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x18003CCA0
 * Callers:
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x18007D280 (RegQueryInfoKeyA.c)
 * Callees:
 *     ValStateRelease @ 0x180077E78 (ValStateRelease.c)
 *     QueryKeyInfo @ 0x18007A3C0 (QueryKeyInfo.c)
 *     ValStateInitialize @ 0x18007AC4C (ValStateInitialize.c)
 *     ClassKeyCountSubKeys @ 0x18007B02C (ClassKeyCountSubKeys.c)
 *     BaseRegGetUserAndMachineClass @ 0x18007BF14 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x180086C68 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall LocalBaseRegQueryInfoKey(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        char *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG v10; // r12d
  ULONG *v13; // r14
  char *v16; // rbx
  __int64 v17; // r15
  KEY_INFORMATION_CLASS v18; // r14d
  _QWORD *Heap; // rbx
  NTSTATUS UserAndMachineClass; // esi
  _WORD *v21; // r15
  PULONG v23; // rsi
  void *v24; // rcx
  NTSTATUS v25; // ecx
  HANDLE v26; // r13
  int KeyInfo; // esi
  PVOID v28; // rdx
  int v29; // ecx
  ULONG v30; // esi
  NTSTATUS v31; // eax
  int v32; // [rsp+60h] [rbp-A0h]
  ULONG Length; // [rsp+70h] [rbp-90h] BYREF
  ULONG v34; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v35; // [rsp+78h] [rbp-88h]
  _QWORD *v36; // [rsp+80h] [rbp-80h]
  _DWORD *v37; // [rsp+88h] [rbp-78h]
  _DWORD *v38; // [rsp+90h] [rbp-70h]
  _DWORD *v39; // [rsp+98h] [rbp-68h]
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v41; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v42; // [rsp+B0h] [rbp-50h]
  _DWORD *v43; // [rsp+B8h] [rbp-48h]
  char v44; // [rsp+C0h] [rbp-40h] BYREF
  char v45; // [rsp+C4h] [rbp-3Ch] BYREF
  PVOID v46; // [rsp+C8h] [rbp-38h] BYREF
  ULONG *v47; // [rsp+D0h] [rbp-30h]
  PULONG LengthNeeded; // [rsp+D8h] [rbp-28h]
  char *v49; // [rsp+E0h] [rbp-20h]
  char *v50; // [rsp+E8h] [rbp-18h]
  _BYTE SecurityDescriptor[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE KeyInformation[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v53; // [rsp+130h] [rbp+30h]
  unsigned int v54; // [rsp+1E0h] [rbp+E0h]
  unsigned int v55; // [rsp+1E8h] [rbp+E8h]
  unsigned int v56; // [rsp+1ECh] [rbp+ECh]
  unsigned int v57; // [rsp+1F4h] [rbp+F4h]
  unsigned int v58; // [rsp+1F8h] [rbp+F8h]

  v10 = 0;
  v39 = a6;
  v13 = a9;
  v38 = a7;
  v35 = (_WORD *)a2;
  v37 = a8;
  v16 = a5;
  if ( !a5 )
    v16 = 0LL;
  v43 = a4;
  v42 = a3;
  v50 = a5;
  if ( !a9 )
    v13 = 0LL;
  LengthNeeded = a9;
  v47 = v13;
  v36 = a10;
  v49 = v16;
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 || v16 )
      v18 = KeyFullInformation;
    else
      v18 = KeyCachedInformation;
    LOWORD(v32) = *(_WORD *)(a2 + 2);
    Heap = KeyInformation;
    UserAndMachineClass = NtQueryKey(KeyHandle, v18, KeyInformation, 0xB0u, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v17 || (unsigned __int16)v32 >= (unsigned __int64)v53 + 2) )
    {
      v30 = Length;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
        UserAndMachineClass = -1073741801;
LABEL_39:
        v25 = UserAndMachineClass;
        goto LABEL_40;
      }
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v30, &Length);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) < 0 || UserAndMachineClass == -2147483643 )
    {
      v21 = v35;
      if ( v18 == KeyFullInformation )
        *v35 = *((_WORD *)Heap + 8) + 2;
    }
    else
    {
      v21 = v35;
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
        goto LABEL_17;
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &Handle, &v41);
      if ( UserAndMachineClass >= 0 )
      {
        if ( !v41 || !Handle )
          goto LABEL_17;
        v26 = v41;
        if ( v41 == KeyHandle )
          v26 = Handle;
        KeyInfo = QueryKeyInfo(v26, 0, v21[1]);
        if ( KeyInfo >= 0 )
          KeyInfo = ClassKeyCountSubKeys(KeyHandle, v41, Handle);
        NtClose(v26);
        if ( KeyInfo < 0 )
        {
          v31 = 0;
          if ( KeyInfo != -1073741772 )
            v31 = KeyInfo;
          UserAndMachineClass = 0;
          if ( v31 != -2147483643 )
            UserAndMachineClass = v31;
          goto LABEL_17;
        }
        UserAndMachineClass = ValStateInitialize(&v46, KeyHandle);
        if ( UserAndMachineClass >= 0 )
        {
          v28 = v46;
          if ( v46 )
            v29 = *((_DWORD *)v46 + 7);
          else
            v29 = 0;
          if ( v18 != KeyCachedInformation )
          {
            *((_DWORD *)Heap + 5) = v32;
            *((_DWORD *)Heap + 8) = v29;
            if ( v55 > *((_DWORD *)Heap + 6) )
              *((_DWORD *)Heap + 6) = v55;
            if ( v56 > *((_DWORD *)Heap + 7) )
              *((_DWORD *)Heap + 7) = v56;
            if ( v57 > *((_DWORD *)Heap + 9) )
              *((_DWORD *)Heap + 9) = v57;
            if ( v58 > *((_DWORD *)Heap + 10) )
              *((_DWORD *)Heap + 10) = v58;
            goto LABEL_58;
          }
          *((_DWORD *)Heap + 3) = v32;
          *((_DWORD *)Heap + 5) = v29;
          if ( v54 > *((_DWORD *)Heap + 4) )
            *((_DWORD *)Heap + 4) = v54;
          if ( v55 > *((_DWORD *)Heap + 6) )
            *((_DWORD *)Heap + 6) = v55;
          if ( v56 <= *((_DWORD *)Heap + 7) )
          {
LABEL_58:
            ValStateRelease(v28);
            goto LABEL_17;
          }
          *((_DWORD *)Heap + 7) = v56;
          ValStateRelease(v28);
LABEL_17:
          if ( UserAndMachineClass >= 0 )
          {
            if ( v47 )
            {
              v23 = LengthNeeded;
              if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
              {
                if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v34) == -1073741789 )
                  *v23 = v34;
              }
              else
              {
                *v23 = 0;
              }
            }
            if ( v18 == KeyCachedInformation )
            {
              *v42 = *((_DWORD *)Heap + 3);
              *v43 = *((_DWORD *)Heap + 4);
              *v39 = *((_DWORD *)Heap + 5);
              *v38 = *((_DWORD *)Heap + 6);
              *v37 = *((_DWORD *)Heap + 7);
              *v36 = *Heap;
LABEL_21:
              if ( Heap != (_QWORD *)KeyInformation )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
              return v10;
            }
            *v42 = *((_DWORD *)Heap + 5);
            if ( v49 )
              *(_DWORD *)v50 = *((_DWORD *)Heap + 7);
            *v43 = *((_DWORD *)Heap + 6);
            *v39 = *((_DWORD *)Heap + 8);
            *v38 = *((_DWORD *)Heap + 9);
            *v37 = *((_DWORD *)Heap + 10);
            *v36 = *Heap;
            v24 = (void *)*((_QWORD *)v21 + 1);
            if ( !v24 )
              goto LABEL_21;
            if ( *v21 <= v21[1] )
            {
              if ( *((_DWORD *)Heap + 4) )
                memmove(v24, (char *)Heap + 44, *((unsigned int *)Heap + 4));
              *(_WORD *)(*((_QWORD *)v21 + 1) + 2 * ((unsigned __int64)*((unsigned int *)Heap + 4) >> 1)) = 0;
              goto LABEL_21;
            }
            v25 = -1073741789;
            *v21 = v21[1];
LABEL_40:
            v10 = RtlNtStatusToDosError(v25);
            goto LABEL_21;
          }
        }
      }
    }
    if ( UserAndMachineClass == -2147483643 )
    {
      v10 = 234;
      goto LABEL_21;
    }
    goto LABEL_39;
  }
  if ( !v16 )
    v16 = &v44;
  if ( !v13 )
    v13 = (ULONG *)&v45;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a9) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v16, v39, v38, v37, v13, v36);
  else
    return 87LL;
}
