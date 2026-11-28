/*
 * XREFs of sub_1803CEE68 @ 0x1803CEE68
 * Callers:
 *     sub_1803CD334 @ 0x1803CD334 (sub_1803CD334.c)
 * Callees:
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 *     sub_1803CED34 @ 0x1803CED34 (sub_1803CED34.c)
 *     sub_1803CEDA8 @ 0x1803CEDA8 (sub_1803CEDA8.c)
 *     sub_1803CF120 @ 0x1803CF120 (sub_1803CF120.c)
 *     sub_1803CF254 @ 0x1803CF254 (sub_1803CF254.c)
 *     sub_1803CF300 @ 0x1803CF300 (sub_1803CF300.c)
 *     sub_1803CF430 @ 0x1803CF430 (sub_1803CF430.c)
 *     sub_1803CF538 @ 0x1803CF538 (sub_1803CF538.c)
 *     sub_1803D19F4 @ 0x1803D19F4 (sub_1803D19F4.c)
 */

__int64 __fastcall sub_1803CEE68(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  wchar_t *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  int v10; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+28h] BYREF
  __int64 v14; // [rsp+98h] [rbp+30h] BYREF
  int v15; // [rsp+A0h] [rbp+38h] BYREF
  int v16; // [rsp+A8h] [rbp+40h] BYREF

  *a2 = 0;
  v4 = sub_1803CEB84(*(wchar_t **)(a1 + 24), 0x10u, &v13, &v15, &v14);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( v13 )
  {
    *(_DWORD *)(a1 + 12) = 2 - sub_1803CED34();
LABEL_18:
    if ( v4 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 12);
      if ( v8 )
      {
        *a2 = v8;
        return (unsigned int)sub_1803CF538(a1, 1LL);
      }
    }
    return (unsigned int)v4;
  }
  v4 = sub_1803CEDA8(*(PCWSTR *)(a1 + 24), 1, (int *)&v13);
  if ( v4 < 0 )
    return (unsigned int)v4;
  if ( v13 )
  {
    *(_DWORD *)(a1 + 12) = 3;
    goto LABEL_18;
  }
  v5 = *(wchar_t **)(a1 + 24);
  v13 = 0;
  v4 = sub_1803CEB84(v5, 2u, &v16, &v15, &v14);
  if ( v4 >= 0 )
  {
    if ( !v16 )
      v4 = sub_1803CF300(a1, &v13);
    if ( v4 >= 0 )
    {
      v4 = sub_1803CF120(v6, &v14, v12);
      if ( v4 >= 0 )
      {
        v4 = sub_1803CF254(v7, *(_QWORD *)(a1 + 24), &pv);
        if ( v4 >= 0 )
        {
          v4 = sub_1803D19F4(*(_QWORD *)(a1 + 16), (_DWORD)pv, v12[0], v13, 1, v14, (__int64)&v16, (__int64)&v10);
          if ( v4 >= 0 )
          {
            if ( v16 )
              v4 = sub_1803CF430(a1, v13);
            else
              *(_DWORD *)(a1 + 12) = v10 == 0 ? 3 : 0;
          }
          CoTaskMemFree(pv);
          goto LABEL_18;
        }
      }
    }
  }
  return (unsigned int)v4;
}
