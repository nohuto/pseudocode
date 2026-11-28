/*
 * XREFs of sub_18005AF6C @ 0x18005AF6C
 * Callers:
 *     sub_180059440 @ 0x180059440 (sub_180059440.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 * Callees:
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 */

__int64 __fastcall sub_18005AF6C(_DWORD *a1)
{
  int v2; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = sub_1800B2E90(4096LL, 0LL, &hObject);
  if ( v2 == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
    v2 = 0;
  }
  else
  {
    CurrentProcess = hObject;
  }
  if ( v2 >= 0 )
  {
    if ( (unsigned int)USER32_2521(CurrentProcess, &v6) )
    {
      v2 = 0;
      *a1 = v6;
    }
    else
    {
      v2 = -2147024890;
    }
    CloseHandle(hObject);
  }
  return (unsigned int)v2;
}
