/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x180020E80
 * Callers:
 *     RegQueryInfoKeyW @ 0x18001DE70 (RegQueryInfoKeyW.c)
 *     RegQueryInfoKeyA @ 0x1800689F0 (RegQueryInfoKeyA.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001B10 (ClassKeyCountSubKeys.c)
 *     QueryKeyInfo @ 0x180001E1C (QueryKeyInfo.c)
 *     ValStateRelease @ 0x180004E68 (ValStateRelease.c)
 *     ValStateInitialize @ 0x1800554F4 (ValStateInitialize.c)
 *     BaseRegGetUserAndMachineClass @ 0x180056520 (BaseRegGetUserAndMachineClass.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall LocalBaseRegQueryInfoKey(
        HANDLE KeyHandle,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        ULONG *a9,
        _QWORD *a10)
{
  ULONG v10; // esi
  BOOL *v13; // rbx
  ULONG *v16; // r14
  __int64 v17; // rax
  KEY_INFORMATION_CLASS v18; // r15d
  bool v19; // zf
  _BYTE *v20; // r13
  __int16 v21; // ax
  _QWORD *Heap; // rbx
  int UserAndMachineClass; // r14d
  PULONG v25; // r14
  void *v26; // rcx
  HANDLE v27; // r13
  __int64 v28; // r9
  void **v29; // rcx
  int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  NTSTATUS v34; // ecx
  ULONG v35; // r14d
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+68h] [rbp-98h] BYREF
  BOOL v42; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG Length; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v44; // [rsp+78h] [rbp-88h]
  _DWORD *v45; // [rsp+80h] [rbp-80h]
  _DWORD *v46; // [rsp+88h] [rbp-78h]
  ULONG v47; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v48; // [rsp+98h] [rbp-68h]
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v50; // [rsp+A8h] [rbp-58h]
  ULONG *v51; // [rsp+B0h] [rbp-50h]
  _DWORD *v52; // [rsp+B8h] [rbp-48h]
  HANDLE v53; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h]
  PVOID v55; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v56; // [rsp+D8h] [rbp-28h]
  PULONG LengthNeeded; // [rsp+E0h] [rbp-20h]
  char v58; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE SecurityDescriptor[48]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE KeyInformation[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v61; // [rsp+130h] [rbp+30h]
  _BYTE v62[176]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v48 = a6;
  v13 = 0LL;
  v46 = a7;
  v16 = 0LL;
  v45 = a8;
  LengthNeeded = a9;
  v50 = a4;
  v52 = a3;
  v56 = a5;
  v44 = a10;
  v54 = 0LL;
  v51 = 0LL;
  if ( a5 )
  {
    v13 = a5;
    v54 = (__int64)a5;
  }
  if ( a9 )
  {
    v16 = a9;
    v51 = a9;
  }
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 || v13 )
      v18 = KeyFullInformation;
    else
      v18 = KeyCachedInformation;
    v19 = v17 == 0;
    v20 = v62;
    v21 = *(_WORD *)(a2 + 2);
    P = v62;
    LOWORD(v41) = v21;
    Heap = KeyInformation;
    v42 = !v19;
    UserAndMachineClass = NtQueryKey(KeyHandle, v18, KeyInformation, 0xB0u, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v42 || (unsigned __int16)v41 >= (unsigned __int64)v61 + 2) )
    {
      v35 = Length;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
        v20 = P;
        UserAndMachineClass = -1073741801;
LABEL_59:
        v34 = UserAndMachineClass;
        goto LABEL_60;
      }
      v20 = P;
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v35, &Length);
    }
    if ( ((int)(UserAndMachineClass + 0x80000000) < 0 || UserAndMachineClass == -2147483643)
      && v18 == KeyFullInformation )
    {
      *(_WORD *)a2 = *((_WORD *)Heap + 8) + 2;
    }
    if ( UserAndMachineClass < 0 )
      goto LABEL_58;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000LL, &Handle, &v53);
      if ( UserAndMachineClass < 0 )
        goto LABEL_58;
      if ( v53 && Handle )
      {
        v27 = v53;
        if ( v53 == KeyHandle )
          v27 = Handle;
        UserAndMachineClass = QueryKeyInfo(v27, v18, &P, 0xB0u, 0, *(_WORD *)(a2 + 2));
        if ( UserAndMachineClass >= 0 )
          UserAndMachineClass = ClassKeyCountSubKeys(KeyHandle, v53, Handle, v28, &v41);
        NtClose(v27);
        if ( UserAndMachineClass < 0 )
        {
          if ( UserAndMachineClass == -2147483643 || UserAndMachineClass == -1073741772 )
          {
            v20 = P;
            goto LABEL_18;
          }
          v20 = P;
          goto LABEL_17;
        }
        UserAndMachineClass = ValStateInitialize(&v55, KeyHandle);
        if ( UserAndMachineClass < 0 )
        {
          v20 = P;
          goto LABEL_58;
        }
        v29 = (void **)v55;
        if ( v55 )
          v30 = *((_DWORD *)v55 + 7);
        else
          v30 = 0;
        v20 = P;
        if ( v18 != KeyCachedInformation )
        {
          *((_DWORD *)Heap + 5) = v41;
          *((_DWORD *)Heap + 8) = v30;
          v36 = *((_DWORD *)v20 + 6);
          if ( v36 > *((_DWORD *)Heap + 6) )
            *((_DWORD *)Heap + 6) = v36;
          v37 = *((_DWORD *)v20 + 7);
          if ( v37 > *((_DWORD *)Heap + 7) )
            *((_DWORD *)Heap + 7) = v37;
          v38 = *((_DWORD *)v20 + 9);
          if ( v38 > *((_DWORD *)Heap + 9) )
            *((_DWORD *)Heap + 9) = v38;
          v39 = *((_DWORD *)v20 + 10);
          if ( v39 > *((_DWORD *)Heap + 10) )
            *((_DWORD *)Heap + 10) = v39;
          goto LABEL_57;
        }
        *((_DWORD *)Heap + 3) = v41;
        *((_DWORD *)Heap + 5) = v30;
        v31 = *((_DWORD *)v20 + 4);
        if ( v31 > *((_DWORD *)Heap + 4) )
          *((_DWORD *)Heap + 4) = v31;
        v32 = *((_DWORD *)v20 + 6);
        if ( v32 > *((_DWORD *)Heap + 6) )
          *((_DWORD *)Heap + 6) = v32;
        v33 = *((_DWORD *)v20 + 7);
        if ( v33 <= *((_DWORD *)Heap + 7) )
        {
LABEL_57:
          ValStateRelease(v29);
          goto LABEL_17;
        }
        *((_DWORD *)Heap + 7) = v33;
        ValStateRelease(v29);
      }
    }
LABEL_17:
    if ( UserAndMachineClass >= 0 )
    {
LABEL_18:
      if ( v51 )
      {
        v25 = LengthNeeded;
        if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
        {
          if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v47) == -1073741789 )
            *v25 = v47;
        }
        else
        {
          *v25 = 0;
        }
      }
      if ( v18 == KeyCachedInformation )
      {
        *v52 = *((_DWORD *)Heap + 3);
        *v50 = *((_DWORD *)Heap + 4);
        *v48 = *((_DWORD *)Heap + 5);
        *v46 = *((_DWORD *)Heap + 6);
        *v45 = *((_DWORD *)Heap + 7);
        *v44 = *Heap;
LABEL_21:
        if ( Heap != (_QWORD *)KeyInformation )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v20 = P;
        }
        if ( v20 != v62 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        return v10;
      }
      *v52 = *((_DWORD *)Heap + 5);
      if ( v54 )
        *v56 = *((_DWORD *)Heap + 7);
      *v50 = *((_DWORD *)Heap + 6);
      *v48 = *((_DWORD *)Heap + 8);
      *v46 = *((_DWORD *)Heap + 9);
      *v45 = *((_DWORD *)Heap + 10);
      *v44 = *Heap;
      v26 = *(void **)(a2 + 8);
      if ( !v26 )
        goto LABEL_21;
      if ( *(_WORD *)a2 <= *(_WORD *)(a2 + 2) )
      {
        if ( *((_DWORD *)Heap + 4) )
          memmove(v26, (char *)Heap + 44, *((unsigned int *)Heap + 4));
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 2 * ((unsigned __int64)*((unsigned int *)Heap + 4) >> 1)) = 0;
        goto LABEL_21;
      }
      v34 = -1073741789;
      *(_WORD *)a2 = *(_WORD *)(a2 + 2);
LABEL_60:
      v10 = RtlNtStatusToDosError(v34);
      goto LABEL_21;
    }
LABEL_58:
    if ( UserAndMachineClass == -2147483643 )
    {
      v10 = 234;
      goto LABEL_21;
    }
    goto LABEL_59;
  }
  if ( !v13 )
    v13 = &v42;
  if ( !v16 )
    v16 = (ULONG *)&v58;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a10) )
    return PerfRegQueryInfoKey(KeyHandle, a2, 0LL, a3, a4, v13, v48, v46, v45, v16, v44);
  else
    return 87LL;
}
