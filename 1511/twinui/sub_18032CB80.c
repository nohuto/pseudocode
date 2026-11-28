/*
 * XREFs of sub_18032CB80 @ 0x18032CB80
 * Callers:
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180328F10 @ 0x180328F10 (sub_180328F10.c)
 *     sub_18032957C @ 0x18032957C (sub_18032957C.c)
 *     sub_180329604 @ 0x180329604 (sub_180329604.c)
 *     sub_18032A07C @ 0x18032A07C (sub_18032A07C.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032A424 @ 0x18032A424 (sub_18032A424.c)
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032AC44 @ 0x18032AC44 (sub_18032AC44.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 *     sub_18032C0F8 @ 0x18032C0F8 (sub_18032C0F8.c)
 */

__int64 __fastcall sub_18032CB80(_DWORD *a1)
{
  __int64 v1; // r12
  struct DirectUI::Element *v3; // rax
  __int64 Children; // rax
  struct DirectUI::Element **v5; // rdi
  __int64 v6; // r14
  int v7; // ebx
  DirectUI::Element *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  DirectUI::Element *v11; // rax
  char v12; // r13
  __int64 v13; // rdx
  __int64 v15; // r15
  _DWORD *v16; // r12
  struct DirectUI::Element *v17; // r8
  __int64 v18; // rdx
  _QWORD *v19; // r14
  int v20; // edi
  __int64 *v21; // r15
  _QWORD *v22; // r12
  __int64 v23; // r15
  int v24; // r9d
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  unsigned int v27; // edi
  struct DirectUI::Element *v28; // rbx
  DirectUI::Element *v29; // rax
  int v30; // eax
  __int64 v31; // rdx
  _QWORD *v32; // r8
  _QWORD *v33; // rcx
  struct DirectUI::Element *v34; // rax
  int i; // eax
  int v36; // [rsp+20h] [rbp-50h]
  int v37; // [rsp+30h] [rbp-40h]
  __int64 v38; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+48h] [rbp-28h] BYREF
  int v40; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-10h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+40h] BYREF
  _DWORD *v43; // [rsp+B8h] [rbp+48h] BYREF
  DirectUI::Value *v44; // [rsp+C0h] [rbp+50h] BYREF

  v44 = 0LL;
  v1 = (__int64)(a1 + 77);
  a1[77] = 0;
  a1[76] = 2;
  v3 = sub_18032AC44((DirectUI::Element *)a1);
  Children = DirectUI::Element::GetChildren(v3, &v44);
  v5 = (struct DirectUI::Element **)(a1 + 102);
  LOBYTE(v42) = 0;
  v6 = Children;
  v7 = 0;
  if ( (unsigned int)sub_180328F10((__int64)a1, (__int64)(a1 + 102)) )
  {
    if ( dword_180761C50 == 1 )
    {
      v9 = 0LL;
      do
      {
        if ( (int)v9 >= a1[83] )
          break;
        if ( *v5 )
        {
          v10 = (*(_DWORD *)v6 & 0x10000000) != 0 ? *(_QWORD *)(v6 + 8) : v6 + 8;
          DirectUI::Element::Destroy(*(DirectUI::Element **)(v10 + 8 * v9), 1);
          v11 = sub_18032AC44((DirectUI::Element *)a1);
          v7 = DirectUI::Element::Insert(v11, *v5, v9);
          if ( v7 >= 0 )
            *v5 = 0LL;
        }
        v9 = (unsigned int)(v9 + 1);
        ++v5;
      }
      while ( v7 >= 0 );
      v12 = v42;
    }
    else
    {
      v12 = 1;
      sub_18032C0F8(v8, 1);
      v15 = 0LL;
      v16 = a1 + 134;
      do
      {
        if ( (int)v15 >= a1[83] )
          break;
        v17 = *v5;
        if ( *v5 )
        {
          v42 = 0LL;
          if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
            v18 = *(_QWORD *)(v6 + 8);
          else
            v18 = v6 + 8;
          v7 = sub_18032A1DC(&v42, *(_QWORD *)(v18 + 8 * v15), (__int64)v17, 1, 0, 0, v37, (__int64)&a1[(int)v15 + 134]);
          if ( v7 >= 0 )
            *v5 = 0LL;
          sub_1801F49F0(&v42);
        }
        else
        {
          *v16 = 0;
        }
        v15 = (unsigned int)(v15 + 1);
        ++v5;
        ++v16;
      }
      while ( v7 >= 0 );
      v1 = (__int64)(a1 + 77);
    }
    if ( v7 < 0 )
    {
LABEL_14:
      sub_18032BF38(a1);
      sub_18032A37C((__int64)a1);
      goto LABEL_15;
    }
  }
  else
  {
    v12 = 0;
  }
  v19 = a1 + 118;
  if ( (unsigned int)sub_180328F10((__int64)a1, (__int64)(a1 + 118)) )
  {
    LOBYTE(v42) = 1;
    v7 = sub_18032957C((__int64)&v40, 0, 1);
    if ( v7 >= 0 )
    {
      v20 = 0;
      v7 = sub_1802D55A0((__int64)&v38, 0, 1);
      if ( v7 >= 0 )
      {
        v21 = (__int64 *)(a1 + 118);
        do
        {
          if ( v20 >= a1[83] )
            break;
          if ( *v21 )
          {
            v7 = sub_1802D5634((__int64)&v38, v38 & 0xFFFFFFF, *v21);
            if ( v7 >= 0 )
            {
              v7 = sub_180329604(&v40, v40 & 0xFFFFFFF, &v43);
              if ( v7 >= 0 )
                *v43 = v20;
            }
          }
          ++v20;
          ++v21;
        }
        while ( v7 >= 0 );
        if ( v7 >= 0 )
        {
          if ( dword_180761C50 == 1 )
          {
            v22 = (_QWORD *)v39[0];
            v23 = 0LL;
            v24 = v38;
            do
            {
              if ( (unsigned int)v23 >= (v24 & 0xFFFFFFFu) )
                break;
              v25 = &v41;
              v26 = v39;
              if ( (v40 & 0x10000000) != 0 )
                v25 = v41;
              if ( (v24 & 0x10000000) != 0 )
                v26 = v22;
              v27 = *((_DWORD *)v25 + v23);
              v28 = (struct DirectUI::Element *)v26[v23];
              v29 = sub_18032AC44((DirectUI::Element *)a1);
              v30 = DirectUI::Element::Insert(v29, v28, v27);
              v22 = (_QWORD *)v39[0];
              v31 = 0LL;
              v24 = v38;
              v7 = v30;
              if ( v30 >= 0 )
              {
                v32 = a1 + 118;
                while ( v31 < (int)a1[83] )
                {
                  v33 = v39;
                  if ( (v38 & 0x10000000) != 0 )
                    v33 = (_QWORD *)v39[0];
                  if ( *v32 == v33[v23] )
                  {
                    *(_QWORD *)&a1[2 * v31 + 118] = 0LL;
                    break;
                  }
                  ++v31;
                  ++v32;
                }
              }
              v23 = (unsigned int)(v23 + 1);
            }
            while ( v30 >= 0 );
          }
          else
          {
            sub_18032C0F8((DirectUI::Element *)a1, 1);
            v43 = 0LL;
            v34 = sub_18032AC44((DirectUI::Element *)a1);
            v7 = sub_18032A07C(&v43, (__int64)&v38, (__int64)v34, (__int64)&v40, v36, v1);
            if ( v7 >= 0 )
            {
              for ( i = 0; i < a1[83]; ++v19 )
              {
                *v19 = 0LL;
                ++i;
              }
            }
            sub_1801F49F0(&v43);
          }
        }
      }
      sub_1802D5774((__int64)&v38);
    }
    sub_1802D5774((__int64)&v40);
    v12 = v42;
  }
  if ( v7 < 0 )
    goto LABEL_14;
  if ( v12 )
    goto LABEL_16;
  sub_18032A64C((__int64)a1);
  sub_18032A37C((__int64)a1);
  sub_18032C098((struct DirectUI::Element *)a1);
LABEL_15:
  sub_18032A424((__int64)a1, v13);
LABEL_16:
  sub_18021A9A4(&v44);
  return (unsigned int)v7;
}
