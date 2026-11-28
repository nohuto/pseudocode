/*
 * XREFs of sub_180566A3C @ 0x180566A3C
 * Callers:
 *     sub_18044EC30 @ 0x18044EC30 (sub_18044EC30.c)
 *     sub_1804510B0 @ 0x1804510B0 (sub_1804510B0.c)
 *     sub_1804870A0 @ 0x1804870A0 (sub_1804870A0.c)
 *     sub_1804D4848 @ 0x1804D4848 (sub_1804D4848.c)
 * Callees:
 *     sub_180057F48 @ 0x180057F48 (sub_180057F48.c)
 *     sub_18005858C @ 0x18005858C (sub_18005858C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180566A3C(char *pv, HWND hWnd, __int64 (__fastcall ***a3)(_QWORD, __int64))
{
  bool v3; // zf
  signed __int32 v6; // ebx
  DWORD WindowThreadProcessId; // edi
  HANDLE v8; // rax
  signed __int32 v9; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF

  v3 = *((_QWORD *)pv + 2) == 0LL;
  v12 = a3;
  if ( v3 )
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (v6 = sub_1800B1F90(), v6 >= 0) )
    {
      v8 = OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v12 = 0LL;
        v9 = sub_180057F48(pv, (__int64)v8, (__int64)a3);
      }
      else
      {
        v9 = sub_1800B1F90();
      }
      v6 = v9;
    }
  }
  else
  {
    v6 = -2147418113;
  }
  sub_18005858C(&v12);
  return (unsigned int)v6;
}
