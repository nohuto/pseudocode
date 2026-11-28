/*
 * XREFs of BuildCalEraFromReg @ 0x1800AD7C4
 * Callers:
 *     GetPtrCalDataArray @ 0x1800A4EC0 (GetPtrCalDataArray.c)
 * Callees:
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     GetCalendar @ 0x180017E50 (GetCalendar.c)
 *     OpenRegKeyForUser @ 0x18001BC00 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ConvertDateStringToTokenizedWords @ 0x1800ADC98 (ConvertDateStringToTokenizedWords.c)
 *     EraBubbleSort @ 0x1800ADD60 (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x1800ADE0C (FreeCalendarEraMem.c)
 *     IndexEras @ 0x1800ADF0C (IndexEras.c)
 *     IsValidDate @ 0x1800ADF60 (IsValidDate.c)
 *     WriteErasETW @ 0x1800AE09C (WriteErasETW.c)
 */

_WORD *BuildCalEraFromReg()
{
  unsigned __int16 *v0; // rbp
  int v1; // r12d
  _WORD *Heap; // rbx
  _WORD *v3; // rsi
  __int64 v4; // r15
  const wchar_t *v5; // r13
  __int64 v6; // r14
  ULONG v7; // edi
  __int64 Calendar; // rax
  NTSTATUS v9; // eax
  void *v10; // rcx
  ULONG v12; // edx
  ULONG i; // esi
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  _WORD *v16; // r8
  __int64 v17; // r9
  unsigned int v18; // edx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  __int64 v21; // r9
  PVOID v22; // rax
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  __int16 v26; // r8
  const wchar_t *v27; // r8
  size_t v28; // rdx
  _WORD v29[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int16 *)((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL);
  v1 = 0;
  *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = 0LL;
  Heap = 0LL;
  v3 = 0LL;
  LODWORD(v4) = 0;
  v5 = 0LL;
  LODWORD(v6) = 0;
  v7 = 0;
  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    v1 = *(unsigned __int16 *)(qword_1801C0DF8 + 2LL * *(unsigned int *)(Calendar + 20));
  *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v1;
  if ( !(_WORD)v1 )
    goto LABEL_17;
  if ( (int)OpenRegKeyForUser(
              (PHANDLE)v0 + 4,
              (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control",
              (__int64)L"\\Nls\\Calendars\\Japanese\\Eras",
              0x20019u,
              1u) < 0 )
  {
    v7 = 6;
    goto LABEL_11;
  }
  v9 = NtEnumerateValueKey(
         *(HANDLE *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
         0,
         KeyValueFullInformation,
         v0 + 32,
         0x214u,
         (PULONG)v0 + 6);
  if ( v9 >= 0 )
  {
    do
    {
      LODWORD(v3) = (_DWORD)v3 + 1;
      v9 = NtEnumerateValueKey(
             *(HANDLE *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
             (ULONG)v3,
             KeyValueFullInformation,
             v0 + 32,
             0x214u,
             (PULONG)v0 + 6);
    }
    while ( v9 >= 0 );
    v1 = *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
  }
  if ( v9 != -2147483622 )
  {
LABEL_9:
    v7 = 1009;
    goto LABEL_10;
  }
  if ( !(_DWORD)v3 )
    goto LABEL_10;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v3 + 1));
  if ( !Heap )
  {
    v7 = 8;
    v3 = 0LL;
    goto LABEL_11;
  }
  v12 = 0;
  for ( i = 0; ; v12 = i )
  {
    v14 = NtEnumerateValueKey(
            *(HANDLE *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
            v12,
            KeyValueFullInformation,
            v0 + 32,
            0x214u,
            (PULONG)v0 + 6);
    if ( v14 < 0 )
      break;
    v15 = *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x4C) >> 1;
    v16 = (unsigned __int16 *)((char *)v0
                             + *(unsigned int *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48)
                             + 64);
    v17 = *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) >> 1;
    v18 = v15 - (v16[v15] == 0);
    v19 = v17 - (*(_WORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x54 + 2 * v17) == 0);
    if ( v19 != 10 || v18 < 7 || *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x44) != 1 )
    {
      v28 = v19;
      goto LABEL_44;
    }
    *(_QWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = v16;
    v20 = 0;
    v21 = 0LL;
    do
    {
      if ( *v16 == 95 )
      {
        ++v20;
        *v16 = 0;
        if ( v20 == 1 )
        {
          v5 = v16 + 1;
          v4 = v21 >> 1;
        }
        else if ( v20 == 2 )
        {
          v6 = v16 - v5;
        }
      }
      ++v16;
      v21 += 2LL;
      --v18;
    }
    while ( v18 );
    v1 = *(_DWORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
    if ( v20 < 3
      || !(unsigned int)ConvertDateStringToTokenizedWords(
                          (int)v0 + 84,
                          0,
                          (int)v0 + 8,
                          (unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL,
                          (__int64)(v0 + 2))
      || !(unsigned int)IsValidDate(
                          *(unsigned __int16 *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                          *v0,
                          *(unsigned __int16 *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 4)) )
    {
      v28 = 10LL;
LABEL_44:
      WriteErasETW(v0 + 42, v28);
      goto LABEL_45;
    }
    ++*Heap;
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x18uLL);
    *(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] = v22;
    if ( !v22
      || (v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xEuLL),
          (**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] = v23) == 0LL)
      || (v24 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v4 + 2)),
          (*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 8LL) = v24) == 0LL)
      || (v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v6 + 2)),
          (*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) = v25) == 0LL) )
    {
      v7 = 8;
      goto LABEL_10;
    }
    v26 = *(_WORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    ***(_WORD ***)&Heap[4 * (unsigned __int16)*Heap] = 7;
    *(_WORD *)(**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] + 4LL) = v26;
    *(_WORD *)(**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] + 6LL) = *v0;
    *(_WORD *)(**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] + 8LL) = *(_WORD *)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL)
                                                                                 + 4);
    *(_WORD *)(**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] + 10LL) = v26 - 1;
    v27 = *(const wchar_t **)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
    *(_WORD *)(**(_QWORD **)&Heap[4 * (unsigned __int16)*Heap] + 12LL) = 1;
    **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 8LL) = v4;
    **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) = v6;
    StringCchCopyNW(
      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 8LL) + 2LL),
      (unsigned int)(v4 + 1),
      v27,
      (unsigned int)(v4 + 1));
    StringCchCopyNW(
      (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) + 2LL),
      (unsigned int)(v6 + 1),
      v5,
      (unsigned int)(v6 + 1));
LABEL_45:
    ++i;
  }
  if ( v14 != -2147483622 )
    goto LABEL_9;
  EraBubbleSort(Heap);
  IndexEras(Heap);
LABEL_10:
  v3 = Heap;
LABEL_11:
  v10 = *(void **)(((unsigned __int64)v29 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
  if ( v10 )
    NtClose(v10);
  if ( v7 || Heap && *v3 < (unsigned __int16)v1 )
  {
    FreeCalendarEraMem(Heap);
    Heap = 0LL;
  }
LABEL_17:
  RtlSetLastWin32Error(v7);
  return Heap;
}
