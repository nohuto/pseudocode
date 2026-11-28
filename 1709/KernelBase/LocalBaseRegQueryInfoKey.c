/*
 * XREFs of LocalBaseRegQueryInfoKey @ 0x180040910
 * Callers:
 *     RegQueryInfoKeyA @ 0x18001DF10 (RegQueryInfoKeyA.c)
 *     RegQueryInfoKeyW @ 0x18003DD80 (RegQueryInfoKeyW.c)
 * Callees:
 *     ValStateInitialize @ 0x18001FF2C (ValStateInitialize.c)
 *     ClassKeyCountSubKeys @ 0x180020410 (ClassKeyCountSubKeys.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800211F4 (BaseRegGetUserAndMachineClass.c)
 *     QueryKeyInfo @ 0x180021390 (QueryKeyInfo.c)
 *     ValStateRelease @ 0x180077A20 (ValStateRelease.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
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
  char *v13; // rbx
  ULONG *v15; // rsi
  __int64 v16; // r15
  KEY_INFORMATION_CLASS v17; // r14d
  __int16 v18; // ax
  _BYTE *v19; // r13
  _QWORD *Heap; // rbx
  int UserAndMachineClass; // esi
  unsigned __int16 *v22; // r15
  PULONG v24; // rsi
  void *v25; // rcx
  unsigned __int16 v26; // ax
  NTSTATUS v27; // ecx
  HANDLE v28; // r13
  int v29; // esi
  __int64 v30; // r9
  PVOID v31; // rdx
  int v32; // ecx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  ULONG v36; // esi
  int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  ULONG Length; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v45; // [rsp+78h] [rbp-88h]
  ULONG v46; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v47; // [rsp+88h] [rbp-78h]
  _DWORD *v48; // [rsp+90h] [rbp-70h]
  _DWORD *v49; // [rsp+98h] [rbp-68h]
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE v51; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v52; // [rsp+B0h] [rbp-50h]
  _DWORD *v53; // [rsp+B8h] [rbp-48h]
  _DWORD *v54; // [rsp+C0h] [rbp-40h]
  char v55; // [rsp+C8h] [rbp-38h] BYREF
  char v56; // [rsp+CCh] [rbp-34h] BYREF
  PVOID v57; // [rsp+D0h] [rbp-30h] BYREF
  ULONG *v58; // [rsp+D8h] [rbp-28h]
  PULONG LengthNeeded; // [rsp+E0h] [rbp-20h]
  char *v60; // [rsp+E8h] [rbp-18h]
  char *v61; // [rsp+F0h] [rbp-10h]
  _BYTE SecurityDescriptor[40]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE KeyInformation[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v64; // [rsp+130h] [rbp+30h]
  _BYTE v65[176]; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = 0;
  v52 = a3;
  v49 = a7;
  v13 = a5;
  if ( !a5 )
    v13 = 0LL;
  v45 = (unsigned __int16 *)a2;
  v48 = a8;
  v15 = a9;
  if ( !a9 )
    v15 = 0LL;
  v53 = a4;
  v58 = v15;
  v61 = a5;
  v54 = a6;
  LengthNeeded = a9;
  v47 = a10;
  v60 = v13;
  if ( KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    v16 = *(_QWORD *)(a2 + 8);
    if ( v16 || v13 )
      v17 = KeyFullInformation;
    else
      v17 = KeyCachedInformation;
    v18 = *(_WORD *)(a2 + 2);
    v19 = v65;
    P = v65;
    LOWORD(v42) = v18;
    Heap = KeyInformation;
    UserAndMachineClass = NtQueryKey(KeyHandle, v17, KeyInformation, 0xB0u, &Length);
    if ( UserAndMachineClass == -2147483643 && (!v16 || (unsigned __int16)v42 >= (unsigned __int64)v64 + 2) )
    {
      v36 = Length;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( !Heap )
      {
        v19 = P;
        UserAndMachineClass = -1073741801;
LABEL_41:
        v27 = UserAndMachineClass;
        goto LABEL_42;
      }
      v19 = P;
      UserAndMachineClass = NtQueryKey(KeyHandle, KeyFullInformation, Heap, v36, &Length);
    }
    if ( (int)(UserAndMachineClass + 0x80000000) < 0 || UserAndMachineClass == -2147483643 )
    {
      v22 = v45;
      if ( v17 == KeyFullInformation )
        *v45 = *((_WORD *)Heap + 8) + 2;
    }
    else
    {
      v22 = v45;
    }
    if ( UserAndMachineClass >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) == 0 )
        goto LABEL_17;
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &Handle, &v51);
      if ( UserAndMachineClass >= 0 )
      {
        if ( !v51 || !Handle )
          goto LABEL_17;
        v28 = v51;
        if ( v51 == KeyHandle )
          v28 = Handle;
        v29 = QueryKeyInfo(v28, v17, &P, 0xB0u, 0, v22[1]);
        if ( v29 >= 0 )
          v29 = ClassKeyCountSubKeys(KeyHandle, v51, Handle, v30, &v42);
        NtClose(v28);
        if ( v29 < 0 )
        {
          v19 = P;
          v37 = 0;
          if ( v29 != -1073741772 )
            v37 = v29;
          UserAndMachineClass = 0;
          if ( v37 != -2147483643 )
            UserAndMachineClass = v37;
          goto LABEL_17;
        }
        UserAndMachineClass = ValStateInitialize(&v57, KeyHandle);
        if ( UserAndMachineClass >= 0 )
        {
          v31 = v57;
          if ( v57 )
            v32 = *((_DWORD *)v57 + 7);
          else
            v32 = 0;
          v19 = P;
          if ( v17 != KeyCachedInformation )
          {
            *((_DWORD *)Heap + 5) = v42;
            *((_DWORD *)Heap + 8) = v32;
            v38 = *((_DWORD *)v19 + 6);
            if ( v38 > *((_DWORD *)Heap + 6) )
              *((_DWORD *)Heap + 6) = v38;
            v39 = *((_DWORD *)v19 + 7);
            if ( v39 > *((_DWORD *)Heap + 7) )
              *((_DWORD *)Heap + 7) = v39;
            v40 = *((_DWORD *)v19 + 9);
            if ( v40 > *((_DWORD *)Heap + 9) )
              *((_DWORD *)Heap + 9) = v40;
            v41 = *((_DWORD *)v19 + 10);
            if ( v41 > *((_DWORD *)Heap + 10) )
              *((_DWORD *)Heap + 10) = v41;
            goto LABEL_60;
          }
          *((_DWORD *)Heap + 3) = v42;
          *((_DWORD *)Heap + 5) = v32;
          v33 = *((_DWORD *)v19 + 4);
          if ( v33 > *((_DWORD *)Heap + 4) )
            *((_DWORD *)Heap + 4) = v33;
          v34 = *((_DWORD *)v19 + 6);
          if ( v34 > *((_DWORD *)Heap + 6) )
            *((_DWORD *)Heap + 6) = v34;
          v35 = *((_DWORD *)v19 + 7);
          if ( v35 <= *((_DWORD *)Heap + 7) )
          {
LABEL_60:
            ValStateRelease(v31);
            goto LABEL_17;
          }
          *((_DWORD *)Heap + 7) = v35;
          ValStateRelease(v31);
LABEL_17:
          if ( UserAndMachineClass >= 0 )
          {
            if ( v58 )
            {
              v24 = LengthNeeded;
              if ( NtQuerySecurityObject(KeyHandle, 7u, SecurityDescriptor, 0, LengthNeeded) == -1073741789 )
              {
                if ( NtQuerySecurityObject(KeyHandle, 0xFu, SecurityDescriptor, 0, &v46) == -1073741789 )
                  *v24 = v46;
              }
              else
              {
                *v24 = 0;
              }
            }
            if ( v17 == KeyCachedInformation )
            {
              *v52 = *((_DWORD *)Heap + 3);
              *v53 = *((_DWORD *)Heap + 4);
              *v54 = *((_DWORD *)Heap + 5);
              *v49 = *((_DWORD *)Heap + 6);
              *v48 = *((_DWORD *)Heap + 7);
              *v47 = *Heap;
LABEL_21:
              if ( Heap != (_QWORD *)KeyInformation )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                v19 = P;
              }
              if ( v19 != v65 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              return v10;
            }
            *v52 = *((_DWORD *)Heap + 5);
            if ( v60 )
              *(_DWORD *)v61 = *((_DWORD *)Heap + 7);
            *v53 = *((_DWORD *)Heap + 6);
            *v54 = *((_DWORD *)Heap + 8);
            *v49 = *((_DWORD *)Heap + 9);
            *v48 = *((_DWORD *)Heap + 10);
            *v47 = *Heap;
            v25 = (void *)*((_QWORD *)v22 + 1);
            if ( !v25 )
              goto LABEL_21;
            v26 = v22[1];
            if ( *v22 <= v26 )
            {
              if ( *((_DWORD *)Heap + 4) )
                memmove(v25, (char *)Heap + 44, *((unsigned int *)Heap + 4));
              *(_WORD *)(*((_QWORD *)v22 + 1) + 2 * ((unsigned __int64)*((unsigned int *)Heap + 4) >> 1)) = 0;
              goto LABEL_21;
            }
            *v22 = v26;
            v27 = -1073741789;
LABEL_42:
            v10 = RtlNtStatusToDosError(v27);
            goto LABEL_21;
          }
          goto LABEL_40;
        }
        v19 = P;
      }
    }
LABEL_40:
    if ( UserAndMachineClass == -2147483643 )
    {
      v10 = 234;
      goto LABEL_21;
    }
    goto LABEL_41;
  }
  if ( !v13 )
    v13 = &v55;
  if ( !v15 )
    v15 = (ULONG *)&v56;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(a10) )
    return PerfRegQueryInfoKey(KeyHandle, v45, 0LL, a3, a4, v13, a6, v49, v48, v15, v47);
  else
    return 87LL;
}
