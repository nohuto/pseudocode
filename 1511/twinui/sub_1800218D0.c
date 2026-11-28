/*
 * XREFs of sub_1800218D0 @ 0x1800218D0
 * Callers:
 *     sub_180021860 @ 0x180021860 (sub_180021860.c)
 * Callees:
 *     sub_180021978 @ 0x180021978 (sub_180021978.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180132E3C @ 0x180132E3C (sub_180132E3C.c)
 *     sub_180296CB0 @ 0x180296CB0 (sub_180296CB0.c)
 */

__int64 __fastcall sub_1800218D0(__int64 a1, __int64 a2, bool *a3)
{
  HANDLE v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  HANDLE v8; // rcx
  int v9; // eax
  DWORD LastError; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  *a3 = 0;
  unknown_libname_1(&hObject);
  v5 = hObject;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v5);
    SetLastError(LastError);
  }
  hObject = 0LL;
  v6 = sub_180021978(a1, 8LL, &hObject);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 28LL, "shell\\lib\\calleridentity\\calleridentity_capability.cpp", (unsigned int)v6);
  }
  else
  {
    v8 = hObject;
    *a3 = 0;
    v9 = CapabilityCheck(v8, L"confirmAppClose", &v13);
    if ( v9 < 0 )
    {
      v7 = sub_180296CB0(retaddr, 17LL, "shell\\lib\\calleridentity\\calleridentity_capability.cpp", (unsigned int)v9);
    }
    else
    {
      v7 = 0;
      *a3 = (_BYTE)v13 != 0;
    }
  }
  sub_180132E3C(&hObject);
  return v7;
}
