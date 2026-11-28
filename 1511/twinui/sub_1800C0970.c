/*
 * XREFs of sub_1800C0970 @ 0x1800C0970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180145858 @ 0x180145858 (sub_180145858.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C0970(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  int v7; // edi
  _BYTE v9[80]; // [rsp+20h] [rbp-288h] BYREF
  wchar_t Buffer[264]; // [rsp+70h] [rbp-238h] BYREF

  v3 = 0;
  v4 = a2;
  *a3 = 0;
  if ( !*(_DWORD *)(a1 + 32) )
    _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), GetCurrentThreadId(), 0);
  if ( *(_DWORD *)(a1 + 32) == GetCurrentThreadId() )
  {
    if ( (unsigned int)v4 >= 0x5C )
    {
      return (unsigned int)-2147483637;
    }
    else
    {
      v7 = 1;
      if ( (*((_BYTE *)&off_18075B880 + 16 * v4 + 12) & 1) != 0 )
      {
        if ( (*(_BYTE *)(&off_18075B880 + 2 * v4 + 1) & 1) != 0 )
        {
          v7 = 0;
          if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(*(&off_18075B880 + 2 * v4), v9, 39LL) >= 0
            && (int)sub_18005C208(Buffer, 260LL, L"SOFTWARE\\Classes\\CLSID\\%s", v9) >= 0 )
          {
            v7 = sub_180145858(-2147483646LL, Buffer);
          }
        }
      }
      else
      {
        v7 = 0;
      }
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147417842;
  }
  return v3;
}
