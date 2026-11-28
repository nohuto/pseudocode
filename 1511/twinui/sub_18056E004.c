/*
 * XREFs of sub_18056E004 @ 0x18056E004
 * Callers:
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_18056E0D0 @ 0x18056E0D0 (sub_18056E0D0.c)
 */

__int64 __fastcall sub_18056E004(__int64 a1, __int64 a2, LPCWSTR *a3)
{
  int v4; // eax
  LPCWSTR v5; // rbx
  signed int v6; // edi
  int cchDest; // r9d
  WCHAR *lpDestStr; // rax
  const WCHAR *v9; // r8
  signed __int32 LastError; // eax
  LPCWSTR v11; // rax
  LPCWSTR lpSrcStr; // [rsp+40h] [rbp+8h] BYREF

  lpSrcStr = 0LL;
  v4 = sub_18056E0D0(a1, &lpSrcStr);
  v5 = lpSrcStr;
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( lpSrcStr )
      cchDest = *((_DWORD *)lpSrcStr - 1);
    else
      cchDest = 0;
    if ( cchDest >= 0 )
    {
      v6 = 0;
      if ( lpSrcStr )
      {
        lpDestStr = (WCHAR *)lpSrcStr;
        v9 = lpSrcStr;
      }
      else
      {
        lpDestStr = 0LL;
        v9 = 0LL;
      }
      if ( LCMapStringW(0x400u, 0x100u, v9, cchDest, lpDestStr, cchDest) )
      {
        v11 = v5;
        v5 = 0LL;
        *a3 = v11;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        if ( v6 >= 0 )
          v6 = -2147467259;
      }
    }
    else
    {
      v6 = -2147024362;
    }
  }
  if ( v5 )
    sub_1800566C0((void *)(v5 - 2));
  return (unsigned int)v6;
}
