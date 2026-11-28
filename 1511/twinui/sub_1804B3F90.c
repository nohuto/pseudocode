/*
 * XREFs of sub_1804B3F90 @ 0x1804B3F90
 * Callers:
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1804B3F90(void *a1, _QWORD *a2)
{
  signed __int32 v3; // ebx
  void *v4; // rax
  LPWSTR StringSid; // [rsp+50h] [rbp+18h] BYREF

  StringSid = 0LL;
  if ( ConvertSidToStringSidW(a1, &StringSid) )
  {
    v3 = 0;
  }
  else
  {
    v3 = sub_1800B1F90();
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  v4 = bsearch_s(StringSid, &off_1806D16C0, 0x16uLL, 0x10uLL, sub_1804B4860, 0LL);
  if ( v4 )
    *a2 = v4;
  else
    v3 = -2147467259;
  LocalFree(StringSid);
  return (unsigned int)v3;
}
