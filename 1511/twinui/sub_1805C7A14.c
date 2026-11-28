/*
 * XREFs of sub_1805C7A14 @ 0x1805C7A14
 * Callers:
 *     sub_1805C6B80 @ 0x1805C6B80 (sub_1805C6B80.c)
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C7604 @ 0x1805C7604 (sub_1805C7604.c)
 *     sub_1805C80A8 @ 0x1805C80A8 (sub_1805C80A8.c)
 */

__int64 __fastcall sub_1805C7A14(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // bl
  signed __int32 v4; // edi
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned __int64 v6; // rbx
  DWORD v7; // r9d
  _TP_TIMER *v8; // rcx
  int v9; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-10h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-8h] BYREF
  char v13; // [rsp+80h] [rbp+30h] BYREF
  DWORD msWindowLength; // [rsp+90h] [rbp+40h] BYREF
  FILETIME FileTime1; // [rsp+98h] [rbp+48h] BYREF

  v2 = a2;
  v4 = 0;
  if ( *(_BYTE *)(a1 + 80) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( *(_QWORD *)(a1 + 216)
         || (ThreadpoolTimer = CreateThreadpoolTimer(sub_1805C7FA0, (PVOID)*(unsigned int *)(a1 + 64), 0LL),
             (*(_QWORD *)(a1 + 216) = ThreadpoolTimer) != 0LL)
         || (v4 = sub_1800B1F90(), v4 >= 0) )
  {
    v13 = 0;
    sub_1805C7604(a1, a2, &msWindowLength, &v13);
    if ( v13 )
      goto LABEL_23;
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, FILETIME *))(**(_QWORD **)(a1 + 32) + 56LL))(
           *(_QWORD *)(a1 + 32),
           v2,
           &FileTime1);
    if ( v4 < 0 )
      return (unsigned int)v4;
    if ( !CompareFileTime(&FileTime1, &stru_1806DC300) )
    {
LABEL_23:
      if ( (*(_BYTE *)(a1 + 164) & 8) != 0 )
      {
        SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 216), 0LL, 0, 0);
        *(_BYTE *)(a1 + 164) &= ~8u;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065ADF0);
      }
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime1) < 0 )
        v6 = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32);
      else
        v6 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
           + SystemTimeAsFileTime.dwLowDateTime
           + 100000LL;
      v7 = msWindowLength;
      if ( *(_QWORD *)(a1 + 224) != v6 || *(_DWORD *)(a1 + 232) != msWindowLength || (*(_BYTE *)(a1 + 164) & 8) == 0 )
      {
        v8 = *(_TP_TIMER **)(a1 + 216);
        *(_QWORD *)(a1 + 224) = v6;
        pftDueTime.dwHighDateTime = HIDWORD(v6);
        *(_DWORD *)(a1 + 232) = v7;
        pftDueTime.dwLowDateTime = v6;
        SetThreadpoolTimer(v8, &pftDueTime, 0, v7);
        *(_BYTE *)(a1 + 164) |= 8u;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1805C80A8(
            v9,
            (unsigned int)&unk_180659180,
            HIDWORD(v6),
            v6,
            *(_DWORD *)(a1 + 232),
            *(_DWORD *)(a1 + 160),
            *(_BYTE *)(a1 + 164) & 1);
      }
    }
  }
  return (unsigned int)v4;
}
