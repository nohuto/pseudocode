/*
 * XREFs of sub_18023F1F0 @ 0x18023F1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

signed __int32 __fastcall sub_18023F1F0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  signed __int32 result; // eax
  DWORD SysColor; // eax
  unsigned __int64 v7; // r9
  const WCHAR *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-28h]
  _QWORD *v10; // [rsp+28h] [rbp-20h]
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+34h] [rbp-14h]

  *a2 = 0LL;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (result = sub_1800B1F90(), result >= 0) )
  {
    if ( (v12 & 1) != 0 )
    {
      SysColor = GetSysColor(5);
      v10 = a2;
      v7 = 5LL;
      if ( SysColor == 0xFFFFFF )
        v8 = L"white";
      else
        v8 = (const WCHAR *)L"black";
    }
    else
    {
      v10 = a2;
      v8 = (const WCHAR *)L"none";
      v7 = 4LL;
    }
    return sub_1800B2050(v4, v3, v8, v7, v9, v10);
  }
  return result;
}
