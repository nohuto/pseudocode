/*
 * XREFs of ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x180279F78
 * Callers:
 *     SHValidateUNC @ 0x18027B1F0 (SHValidateUNC.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?NetPathExists@@YAHPEBGPEAK@Z @ 0x1802794B0 (-NetPathExists@@YAHPEBGPEAK@Z.c)
 */

__int64 __fastcall _CheckNetUse(HWND a1, WCHAR *a2, char a3, unsigned __int16 *a4)
{
  DWORD dwFlags; // r9d
  int v7; // ebx
  DWORD v8; // eax
  DWORD v9; // ecx
  _NETRESOURCEW NetResource; // [rsp+40h] [rbp-58h] BYREF
  DWORD Result; // [rsp+70h] [rbp-28h] BYREF
  DWORD BufferSize; // [rsp+78h] [rbp-20h] BYREF

  BufferSize = 260;
  dwFlags = (a3 & 8) != 0 ? 1 : 4;
  if ( (a3 & 2) == 0 )
    dwFlags |= 8u;
  if ( (a3 & 1) != 0 )
    dwFlags |= 0x80u;
  v7 = a3 & 4;
  if ( (a3 & 4) != 0 )
    dwFlags |= 0x200u;
  NetResource.lpLocalName = 0LL;
  NetResource.lpProvider = 0LL;
  NetResource.lpRemoteName = a2;
  NetResource.dwType = (v7 != 0) + 1;
  v8 = WNetUseConnectionW(a1, &NetResource, 0LL, 0LL, dwFlags, a4, &BufferSize, &Result);
  if ( v8 )
  {
    v9 = v8;
LABEL_9:
    SetLastError(v9);
    return 2147500037LL;
  }
  if ( v7 && (!(unsigned int)NetPathExists(a2, &Result) || Result != 2) )
  {
    v9 = 50;
    goto LABEL_9;
  }
  return 0LL;
}
