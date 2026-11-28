/*
 * XREFs of sub_180362F74 @ 0x180362F74
 * Callers:
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 */

void __fastcall sub_180362F74(__int64 a1)
{
  int v2; // esi
  int v3; // ecx
  int v4; // ebx
  LPWSTR ppwsz; // [rsp+38h] [rbp-29h] BYREF
  __int64 v6; // [rsp+40h] [rbp-21h]
  __int64 v7; // [rsp+48h] [rbp-19h]
  _BYTE v8[16]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v9[16]; // [rsp+68h] [rbp+7h] BYREF
  int v10; // [rsp+78h] [rbp+17h]
  int v11; // [rsp+7Ch] [rbp+1Bh]
  int v12; // [rsp+80h] [rbp+1Fh]
  int v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+8Ch] [rbp+2Bh]
  int v15; // [rsp+90h] [rbp+2Fh]
  _BYTE v16[16]; // [rsp+98h] [rbp+37h] BYREF

  if ( *(_QWORD *)(a1 + 48) && *(_DWORD *)(a1 + 24) != 1 && (int)sub_18036119C(a1) >= 0 )
  {
    v2 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL) != 1 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL) == 2 )
      {
        v2 = 1;
      }
      else if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL) == 4 )
      {
        v2 = 2;
      }
    }
    v3 = *(_DWORD *)(a1 + 72);
    if ( v3 )
    {
      switch ( v3 )
      {
        case 1:
          v4 = 3;
          break;
        case 2:
          v4 = 5;
          break;
        case 4:
          v4 = 1;
          break;
        default:
          v4 = 4;
          if ( v3 == 8 )
          {
            v4 = 2;
          }
          else if ( (v3 & 2) != 0 )
          {
            v4 = ((v3 & 0xC) != 0) + 5;
          }
          break;
      }
    }
    else
    {
      v4 = 0;
    }
    ppwsz = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    sub_1800C57DC((__int64)&ppwsz);
    v6 = -1LL;
    v7 = -1LL;
    if ( SHStrDupW(*(LPCWSTR *)(*(_QWORD *)(a1 + 16) + 112LL), &ppwsz) >= 0 )
    {
      sub_1801F2170((__int64)v8, *(const wchar_t **)(a1 + 104));
      sub_1801F2170((__int64)v9, *(const wchar_t **)(a1 + 128));
      v10 = 16;
      v13 = 16;
      v12 = v2;
      v11 = 1;
      v15 = v4;
      v14 = 1;
      sub_1801F2170((__int64)v16, (const wchar_t *)ppwsz);
      WinSqmAddToStreamEx(0LL, 10566LL, 5LL, v8, 0);
    }
    sub_1800C57DC((__int64)&ppwsz);
  }
}
