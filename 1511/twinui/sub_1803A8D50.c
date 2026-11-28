/*
 * XREFs of sub_1803A8D50 @ 0x1803A8D50
 * Callers:
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1803075C4 @ 0x1803075C4 (sub_1803075C4.c)
 */

__int64 __fastcall sub_1803A8D50(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  int v6; // ebx
  LPCWSTR psz[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(unsigned int *)(a1 + 396);
  v4 = *a3;
  memset(psz, 0, 24);
  v6 = sub_1803075C4(psz, L"%s.AppSpace.%u", v4, v3);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::SetID((DirectUI::Element *)a1, (const unsigned __int16 *)psz[0]);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      *(_QWORD *)(a1 + 408) = 0LL;
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      v6 = SHStrDupW(psz[0], (LPWSTR *)(a1 + 408));
    }
  }
  sub_180049F70((__int64)psz);
  return (unsigned int)v6;
}
