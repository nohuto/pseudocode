/*
 * XREFs of sub_180592120 @ 0x180592120
 * Callers:
 *     sub_180591F20 @ 0x180591F20 (sub_180591F20.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

signed __int32 __fastcall sub_180592120(int *a1)
{
  int v1; // ebx
  HANDLE CurrentThread; // rax
  signed __int32 result; // eax
  int Parameter; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  Parameter = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CloseHandle(TokenHandle);
    if ( GetProfileType((DWORD *)&TokenHandle) )
    {
      result = 0;
LABEL_5:
      v1 = (int)TokenHandle;
      goto LABEL_8;
    }
    result = sub_1800B1F90();
    if ( result >= 0 )
      goto LABEL_5;
  }
  else
  {
    InitOnceExecuteOnce(&stru_1807628D0, (PINIT_ONCE_FN)sub_180591ED0, &Parameter, 0LL);
    result = Parameter;
    if ( Parameter >= 0 )
      v1 = dword_1807628C4;
  }
LABEL_8:
  *a1 = v1;
  return result;
}
