/*
 * XREFs of LoadStringA @ 0x180008780
 * Callers:
 *     <none>
 * Callees:
 *     LoadStringBaseExW @ 0x1800270E0 (LoadStringBaseExW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
{
  int StringBase; // eax
  int v7; // ecx
  NTSTATUS v9; // eax
  PCWCH UnicodeString[3]; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultSize; // [rsp+60h] [rbp+18h] BYREF

  ResultSize = 0;
  StringBase = LoadStringBaseExW(hInstance, uID, UnicodeString, 0LL, 0);
  if ( StringBase )
  {
    v9 = RtlUnicodeToMultiByteN(lpBuffer, cchBufferMax - 1, &ResultSize, UnicodeString[0], 2 * StringBase);
    if ( v9 >= 0 )
    {
      v7 = ResultSize;
      if ( (int)ResultSize >= cchBufferMax - 1 )
        v7 = cchBufferMax - 1;
    }
    else
    {
      BaseSetLastNTError((unsigned int)v9);
      v7 = 0;
    }
    ResultSize = v7;
  }
  else
  {
    v7 = ResultSize;
  }
  lpBuffer[v7] = 0;
  return ResultSize;
}
