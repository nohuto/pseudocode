/*
 * XREFs of sub_180100AC0 @ 0x180100AC0
 * Callers:
 *     sub_1800FFE44 @ 0x1800FFE44 (sub_1800FFE44.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180100A14 @ 0x180100A14 (sub_180100A14.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CreateThreadpoolWait @ 0x18014BCEE (CreateThreadpoolWait.c)
 *     SetThreadpoolWait @ 0x18014BCFA (SetThreadpoolWait.c)
 *     CreateEventW @ 0x18014BEB6 (CreateEventW.c)
 *     CreateThreadpoolWork @ 0x18014C39A (CreateThreadpoolWork.c)
 */

__int64 __fastcall sub_180100AC0(char *pv, HKEY hKey, LPCWSTR lpSubKey, int a4, LPVOID ppv, __int64 a6)
{
  HKEY *v7; // rax
  LSTATUS Key; // eax
  int v10; // esi
  unsigned int *v11; // r14
  HANDLE EventW; // rax
  PTP_WORK ThreadpoolWork; // rax
  PTP_WAIT ThreadpoolWait; // rax

  *((_QWORD *)pv + 7) = ppv;
  *((_QWORD *)pv + 9) = a6;
  v7 = (HKEY *)(pv + 32);
  *((_DWORD *)pv + 22) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x20019u, 0LL, v7, 0LL);
  else
    Key = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, v7);
  v10 = Key;
  if ( Key > 0 )
    v10 = (unsigned __int16)Key | 0x80070000;
  if ( v10 >= 0 )
  {
    if ( lpSubKey )
      v10 = SHStrDupW(lpSubKey, (LPWSTR *)pv + 10);
    if ( v10 >= 0 )
    {
      v10 = CoCreateInstance(&stru_1805FA9C0, 0LL, 1u, &stru_1805FA9D0, &ppv);
      if ( v10 >= 0 )
      {
        v11 = (unsigned int *)(pv + 48);
        v10 = (*(__int64 (__fastcall **)(LPVOID, char *, void *, char *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                pv,
                &unk_1805FA9B0,
                pv + 48);
        if ( v10 < 0 )
        {
LABEL_17:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)v10;
        }
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        *((_QWORD *)pv + 3) = EventW;
        if ( !EventW )
          goto LABEL_19;
        v10 = sub_180100A14((__int64)pv);
        if ( v10 < 0 )
          goto LABEL_21;
        ThreadpoolWork = CreateThreadpoolWork(sub_18055D810, pv, 0LL);
        *((_QWORD *)pv + 8) = ThreadpoolWork;
        if ( ThreadpoolWork
          && (ThreadpoolWait = CreateThreadpoolWait(sub_18055D820, (PVOID)(int)*v11, 0LL),
              (*((_QWORD *)pv + 5) = ThreadpoolWait) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)pv + 4);
          SetThreadpoolWait(*((PTP_WAIT *)pv + 5), *((HANDLE *)pv + 3), 0LL);
        }
        else
        {
LABEL_19:
          v10 = sub_1800B1F90();
        }
        if ( v10 >= 0 )
          goto LABEL_17;
LABEL_21:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v11);
        *v11 = 0;
        goto LABEL_17;
      }
    }
  }
  return (unsigned int)v10;
}
