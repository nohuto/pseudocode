/*
 * XREFs of sub_1805C77FC @ 0x1805C77FC
 * Callers:
 *     sub_1805C6B80 @ 0x1805C6B80 (sub_1805C6B80.c)
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C7554 @ 0x1805C7554 (sub_1805C7554.c)
 *     sub_1805C80A8 @ 0x1805C80A8 (sub_1805C80A8.c)
 */

__int64 __fastcall sub_1805C77FC(__int64 a1, unsigned __int8 a2)
{
  signed __int32 v2; // edi
  PTP_TIMER ThreadpoolTimer; // rax
  bool v6; // zf
  _FILETIME v7; // rbx
  DWORD v8; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  _TP_TIMER *v11; // rcx
  int v12; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp-10h] BYREF
  DWORD msWindowLength; // [rsp+80h] [rbp+30h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a1 + 80) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( *(_QWORD *)(a1 + 192)
         || (ThreadpoolTimer = CreateThreadpoolTimer(sub_1805C7F80, (PVOID)*(unsigned int *)(a1 + 64), 0LL),
             (*(_QWORD *)(a1 + 192) = ThreadpoolTimer) != 0LL)
         || (v2 = sub_1800B1F90(), v2 >= 0) )
  {
    v6 = (*(_BYTE *)(a1 + 160) & 4) == 0;
    FileTime1 = 0LL;
    if ( !v6 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, FILETIME *))(**(_QWORD **)(a1 + 32) + 32LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             &FileTime1);
    if ( v2 >= 0 )
    {
      if ( CompareFileTime(&FileTime1, &stru_1806DC300) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime1) < 0 )
          v7 = (_FILETIME)(FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32));
        else
          v7 = (_FILETIME)(((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                         + SystemTimeAsFileTime.dwLowDateTime
                         + 100000LL);
        sub_1805C7554(a1, (int *)&msWindowLength);
        v8 = msWindowLength;
        if ( (*(_BYTE *)(a1 + 164) & 4) == 0
          || (v9 = *(_QWORD *)(a1 + 200), *(_QWORD *)&v7 < v9)
          || (v10 = *(int *)(a1 + 208), *(_QWORD *)&v7 > v9 + 10000 * v10)
          || (_DWORD)v10 != msWindowLength )
        {
          v11 = *(_TP_TIMER **)(a1 + 192);
          pftDueTime = v7;
          SetThreadpoolTimer(v11, &pftDueTime, 0, msWindowLength);
          *(_BYTE *)(a1 + 164) |= 4u;
          *(_FILETIME *)(a1 + 200) = v7;
          *(_DWORD *)(a1 + 208) = v8;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1805C80A8(
              v12,
              (unsigned int)&unk_180659C80,
              v7.dwHighDateTime,
              v7.dwLowDateTime,
              v8,
              *(_DWORD *)(a1 + 160),
              *(_BYTE *)(a1 + 164) & 1);
        }
      }
      else if ( (*(_BYTE *)(a1 + 164) & 4) != 0 )
      {
        SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), 0LL, 0, 0);
        *(_BYTE *)(a1 + 164) &= ~4u;
        if ( (qword_18075F640 & 8) != 0 )
          sub_1800E4BC4(RegHandle, &stru_1806593F0);
      }
    }
  }
  return (unsigned int)v2;
}
