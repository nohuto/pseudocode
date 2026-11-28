/*
 * XREFs of sub_180250C8C @ 0x180250C8C
 * Callers:
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180250C8C(__int64 a1, void *a2)
{
  __int64 v2; // r8
  int v3; // ebx
  LPCWSTR lpszHeaders[3]; // [rsp+20h] [rbp-30h] BYREF
  wchar_t *v7[3]; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 80);
  v3 = 0;
  memset(v7, 0, sizeof(v7));
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      v3 = sub_1800C5F00(v7, L"M=%s;U=%s");
      if ( v3 >= 0 )
      {
        memset(lpszHeaders, 0, sizeof(lpszHeaders));
        v3 = sub_1800C5F00((wchar_t **)lpszHeaders, L"%s: %s", L"X-SQM", v7[0]);
        if ( v3 >= 0 )
        {
          if ( HttpAddRequestHeadersW(a2, lpszHeaders[0], 0xFFFFFFFF, 0x20000000u) )
            v3 = 0;
          else
            v3 = sub_1800B1F90();
        }
        sub_1800C57DC((__int64)lpszHeaders);
      }
    }
  }
  sub_1800C57DC((__int64)v7);
  return (unsigned int)v3;
}
