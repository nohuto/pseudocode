/*
 * XREFs of IsCharSpaceA @ 0x1800B1880
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     IsCharSpaceW @ 0x18005B860 (IsCharSpaceW.c)
 */

BOOL __stdcall IsCharSpaceA(CHAR wch)
{
  BOOL v1; // ebx
  CHAR MultiByteStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR WideCharStr; // [rsp+48h] [rbp+10h] BYREF

  MultiByteStr = wch;
  v1 = 0;
  if ( MultiByteToWideChar(0, 0, &MultiByteStr, 1, &WideCharStr, 1) == 1 )
    return IsCharSpaceW(WideCharStr);
  return v1;
}
