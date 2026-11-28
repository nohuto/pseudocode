/*
 * XREFs of sub_18032C880 @ 0x18032C880
 * Callers:
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180328F10 @ 0x180328F10 (sub_180328F10.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_18032A274 @ 0x18032A274 (sub_18032A274.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032A424 @ 0x18032A424 (sub_18032A424.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 *     sub_18032C0F8 @ 0x18032C0F8 (sub_18032C0F8.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 */

__int64 __fastcall sub_18032C880(_DWORD *a1)
{
  int v2; // edi
  struct DirectUI::Element *v3; // rax
  __int64 Children; // rax
  struct DirectUI::Element **v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdx
  DirectUI::Element *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rax
  DirectUI::Element *v11; // rax
  unsigned int v12; // r15d
  _DWORD *v13; // r12
  struct DirectUI::Element *v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  _BYTE *v17; // r15
  __int64 v18; // r8
  _BYTE *v19; // rcx
  unsigned int v20; // esi
  __int64 v21; // r8
  int v22; // ecx
  unsigned int v23; // esi
  _QWORD *v24; // rax
  __int64 v25; // r8
  int v27; // [rsp+30h] [rbp-30h]
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+40h] BYREF
  DirectUI::Value *v31; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0;
  v31 = 0LL;
  v3 = sub_18032AC44((DirectUI::Element *)a1);
  Children = DirectUI::Element::GetChildren(v3, &v31);
  v5 = (struct DirectUI::Element **)(a1 + 86);
  a1[76] = 0;
  a1[77] = 0;
  v6 = Children;
  if ( !(unsigned int)sub_180328F10((__int64)a1, (__int64)(a1 + 86)) )
    goto LABEL_25;
  if ( dword_180761C50 == 1 )
  {
    v9 = 0;
    do
    {
      if ( (signed int)v9 >= a1[83] )
        break;
      if ( *v5 )
      {
        v10 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
        DirectUI::Element::Destroy(*(DirectUI::Element **)(v10 + 8LL * v9), 1);
        v11 = sub_18032AC44((DirectUI::Element *)a1);
        v2 = DirectUI::Element::Insert(v11, *v5, v9);
        if ( v2 >= 0 )
          *v5 = 0LL;
      }
      ++v9;
      ++v5;
    }
    while ( v2 >= 0 );
  }
  else
  {
    a1[76] = 1;
    sub_18032C0F8(v8, 1);
    v12 = 0;
    v13 = a1 + 134;
    do
    {
      if ( (signed int)v12 >= a1[83] )
        break;
      v14 = *v5;
      if ( *v5 )
      {
        v30 = 0LL;
        if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
          v15 = *(_QWORD *)(v6 + 8);
        else
          v15 = v6 + 8;
        v2 = sub_18032A1DC(&v30, *(_QWORD *)(v15 + 8LL * v12), (__int64)v14, 1, 0, 0, v27, (__int64)&a1[v12 + 134]);
        if ( v2 >= 0 )
          *v5 = 0LL;
        sub_1801F49F0(&v30);
      }
      else
      {
        *v13 = 0;
      }
      ++v12;
      ++v5;
      ++v13;
    }
    while ( v2 >= 0 );
  }
  if ( v2 >= 0 )
  {
LABEL_25:
    v7 = (unsigned int)a1[83];
    v16 = 0;
    if ( (int)v7 > 0 )
    {
      v17 = a1 + 84;
      v18 = (unsigned int)v7;
      v19 = a1 + 84;
      do
      {
        if ( *v19 )
          ++v16;
        ++v19;
        --v18;
      }
      while ( v18 );
      if ( v16 )
      {
        if ( !dword_180761C50 )
          a1[76] = 1;
        v2 = sub_1802D55A0((__int64)&v28, 0, 1);
        v20 = 0;
        if ( v2 >= 0 )
        {
          do
          {
            if ( (signed int)v20 >= a1[83] )
              break;
            if ( *v17 )
            {
              if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
                v21 = *(_QWORD *)(v6 + 8);
              else
                v21 = v6 + 8;
              v2 = sub_1802D5634((__int64)&v28, v28 & 0xFFFFFFF, *(_QWORD *)(v21 + 8LL * v20));
            }
            ++v20;
            ++v17;
          }
          while ( v2 >= 0 );
          if ( v2 >= 0 )
          {
            if ( dword_180761C50 == 1 )
            {
              v22 = v28;
              v23 = 0;
              if ( (v28 & 0xFFFFFFF) != 0 )
              {
                do
                {
                  v24 = &v29;
                  if ( (v22 & 0x10000000) != 0 )
                    v24 = v29;
                  DirectUI::Element::Destroy((DirectUI::Element *)v24[v23], 1);
                  v22 = v28;
                  ++v23;
                }
                while ( v23 < ((unsigned int)v28 & 0xFFFFFFF) );
              }
            }
            else
            {
              sub_18032C0F8((DirectUI::Element *)a1, 1);
              v30 = 0LL;
              v2 = sub_18032A274(&v30, (__int64)&v28, v25, (__int64)(a1 + 77));
              sub_1801F49F0(&v30);
            }
          }
        }
        sub_1802D5774((__int64)&v28);
      }
    }
  }
  sub_18032A424((__int64)a1, v7);
  if ( v2 >= 0 )
  {
    if ( !a1[76] )
      v2 = sub_18032CB80(a1);
  }
  else
  {
    sub_18032BF38(a1);
    sub_18032A37C((__int64)a1);
  }
  sub_18021A9A4(&v31);
  return (unsigned int)v2;
}
