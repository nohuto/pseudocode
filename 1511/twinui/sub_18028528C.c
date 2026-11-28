/*
 * XREFs of sub_18028528C @ 0x18028528C
 * Callers:
 *     sub_180286860 @ 0x180286860 (sub_180286860.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802857EC @ 0x1802857EC (sub_1802857EC.c)
 *     sub_180285DE0 @ 0x180285DE0 (sub_180285DE0.c)
 *     sub_1802860F0 @ 0x1802860F0 (sub_1802860F0.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_18028528C(__int64 a1)
{
  __int64 v2; // r8
  wchar_t *v3; // rdx
  __int64 v4; // rax
  int v5; // eax
  int result; // eax
  HGDIOBJ v7; // rbx
  HGDIOBJ v8; // rdx
  _OWORD v9[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  HGDIOBJ ho; // [rsp+60h] [rbp+10h] BYREF

  v9[0] = xmmword_180759108;
  v9[1] = xmmword_180759118;
  v10 = qword_180759128;
  sub_1802857EC(v9, *(unsigned int *)(a1 + 8));
  v3 = (wchar_t *)&unk_1806B15F0;
  while ( 1 )
  {
    v4 = *(_QWORD *)v3;
    if ( (int)HIDWORD(*(_QWORD *)v3) >= SDWORD2(v9[0]) )
      break;
    v3 += 4;
    if ( v3 == L"BadgeWindow" )
    {
      LOWORD(v4) = -1;
      break;
    }
  }
  ho = 0LL;
  v5 = sub_180285DE0(&_ImageBase, (unsigned __int16)v4, v2, &ho);
  if ( v5 >= 0 )
  {
    v8 = ho;
    v7 = 0LL;
    ho = 0LL;
    result = sub_1802860F0(*(_QWORD *)a1, v8, *(unsigned int *)(a1 + 8));
  }
  else
  {
    result = sub_180145174((int)retaddr, 391, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v5);
    v7 = ho;
  }
  ho = 0LL;
  if ( v7 )
    return DeleteObject(v7);
  return result;
}
