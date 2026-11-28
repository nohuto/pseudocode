/*
 * XREFs of sub_18004338C @ 0x18004338C
 * Callers:
 *     sub_1800432E0 @ 0x1800432E0 (sub_1800432E0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18004338C(__int64 a1, __int64 a2, HANDLE *a3)
{
  HANDLE CurrentThread; // rax
  __int64 result; // rax
  HANDLE CurrentProcess; // rax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 0, a3) )
  {
    result = sub_1800B1F90();
    if ( (_DWORD)result != -2147023888 )
      return result;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, a3) )
      return sub_1800B1F90();
  }
  return 0LL;
}
