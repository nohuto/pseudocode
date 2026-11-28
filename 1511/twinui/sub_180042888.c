/*
 * XREFs of sub_180042888 @ 0x180042888
 * Callers:
 *     sub_1800427C4 @ 0x1800427C4 (sub_1800427C4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800F2190 @ 0x1800F2190 (sub_1800F2190.c)
 *     sub_18012DD60 @ 0x18012DD60 (sub_18012DD60.c)
 *     sub_180132824 @ 0x180132824 (sub_180132824.c)
 */

__int64 __fastcall sub_180042888(int a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rbx
  int v9; // eax
  int v10; // edi
  HANDLE v12; // rax
  HANDLE v13; // rax
  HANDLE hHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+98h] [rbp+38h] BYREF

  hHandle = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  AcquireSRWLockExclusive(&stru_180760998);
  if ( (a2 & 0x60) == 0 )
    goto LABEL_2;
  v12 = hObject;
  if ( hObject )
  {
    hObject = 0LL;
    hHandle = v12;
LABEL_2:
    sub_18012DD60(&v15);
    v9 = sub_1800F2190((_DWORD)hHandle, a1, a2, a3, a4, (__int64)&v16, (__int64)&v15);
    v5 = v15;
    v10 = v9;
    goto LABEL_3;
  }
  hHandle = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( hHandle )
    goto LABEL_2;
  v10 = sub_1800B1F90();
  if ( v10 >= 0 )
    goto LABEL_2;
LABEL_3:
  ReleaseSRWLockExclusive(&stru_180760998);
  sub_180132824(&v16);
  if ( v10 >= 0 && v5 )
  {
    v10 = 0;
    if ( WaitForSingleObject(*(HANDLE *)(v5 + 56), 0xFFFFFFFF) == -1 )
      v10 = sub_1800B1F90();
    if ( (*(_BYTE *)(v5 + 132) & 2) == 0 )
    {
      CloseHandle(*(HANDLE *)(v5 + 56));
      *(_QWORD *)(v5 + 56) = 0LL;
    }
    if ( v10 >= 0 )
      v10 = *(_DWORD *)(v5 + 48);
  }
  if ( hHandle )
  {
    if ( v10 >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, &dwindex) < 0 && WaitForSingleObject(hHandle, 0) )
          Sleep(1u);
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(hHandle, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&stru_180760998);
    if ( !hObject )
    {
      v13 = hHandle;
      hHandle = 0LL;
      hObject = v13;
    }
    ReleaseSRWLockExclusive(&stru_180760998);
    if ( hHandle )
      CloseHandle(hHandle);
  }
  sub_18012DD60(&v15);
  return (unsigned int)v10;
}
