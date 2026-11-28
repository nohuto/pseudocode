/*
 * XREFs of sub_18057EEF4 @ 0x18057EEF4
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18057EEF4(HWND a1, _DWORD *a2)
{
  signed __int32 v3; // ebx
  HANDLE v4; // rdi
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  if ( GetWindowThreadProcessId(a1, &dwProcessId) || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    v4 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v4 || (v3 = sub_1800B1F90(), v3 >= 0) )
    {
      if ( (unsigned int)USER32_2521(v4, &v7) )
      {
        v3 = 0;
        *a2 = v7;
      }
      else
      {
        v3 = -2147024890;
      }
      CloseHandle(v4);
    }
  }
  return (unsigned int)v3;
}
