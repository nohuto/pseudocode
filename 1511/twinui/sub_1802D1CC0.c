/*
 * XREFs of sub_1802D1CC0 @ 0x1802D1CC0
 * Callers:
 *     sub_1802D183C @ 0x1802D183C (sub_1802D183C.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18024D84C @ 0x18024D84C (sub_18024D84C.c)
 */

signed __int32 __fastcall sub_1802D1CC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  signed __int32 result; // eax
  HANDLE Event; // rax

  *(_DWORD *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 112) = a5;
  result = sub_1800C58B0(a1 + 40, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    result = sub_1800C58B0(a1 + 88, a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      result = sub_1800C58B0(a1 + 64, a3, 0xFFFFFFFFFFFFFFFFuLL);
      if ( result >= 0 )
      {
        Event = CreateEventExW(0LL, 0LL, 0, 0x100002u);
        return sub_18024D84C((__int64)Event, (_QWORD *)(a1 + 24));
      }
    }
  }
  return result;
}
