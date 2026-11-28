/*
 * XREFs of sub_1805D59A4 @ 0x1805D59A4
 * Callers:
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18034AA60 @ 0x18034AA60 (sub_18034AA60.c)
 *     sub_1805D4E38 @ 0x1805D4E38 (sub_1805D4E38.c)
 *     sub_1805D591C @ 0x1805D591C (sub_1805D591C.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 */

__int64 __fastcall sub_1805D59A4(__int64 *a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  struct __ExceptionPtr *v7; // rbx
  struct __ExceptionPtr *v8; // rsi
  _QWORD *v9; // rsi
  void *v10; // r14
  __int64 v11; // r8
  int v12; // ecx
  char *v13; // rax
  _DWORD *v15; // [rsp+30h] [rbp-30h] BYREF
  void *v16; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+A0h] [rbp+40h] BYREF
  struct __ExceptionPtr *v19; // [rsp+A8h] [rbp+48h] BYREF

  LOBYTE(v18) = a3;
  v5 = 0;
  v19 = 0LL;
  v18 = sub_1802D53E8(0, 1, &v19);
  v6 = v18;
  if ( v18 < 0 || (v17[0] = a2, v17[1] = &v19, v17[2] = &v18, sub_1805D4E38(a1, (__int64)v17), v6 = v18, v18 >= 0) )
  {
    v8 = v19;
  }
  else
  {
    v7 = v19;
    sub_1802D5774((__int64)v19);
    sub_1800566C0(v7);
    v6 = v18;
    v8 = 0LL;
    v19 = 0LL;
  }
  if ( v6 >= 0 )
  {
    if ( (*(_DWORD *)v8 & 0xFFFFFFF) != 0 )
    {
      v15 = 0LL;
      sub_18034AA60(&v15, (__int64)v8);
      sub_1801F49F0(&v15);
      v8 = v19;
    }
    sub_1802D5774((__int64)v8);
    sub_1800566C0(v8);
    v6 = sub_1805D5CA8(a1, a2, &v15, &v16);
    if ( v6 >= 0 )
    {
      v9 = v15;
      v10 = v16;
      if ( (*v15 & 0xFFFFFFF) != 0 )
      {
        v11 = *a1;
        v15 = 0LL;
        v6 = sub_1805D591C(&v15, (__int64)v9, v11, (__int64)v16);
        if ( v6 < 0 )
        {
          v12 = *(_DWORD *)v9;
          if ( (*(_DWORD *)v9 & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v12 & 0x10000000) != 0 )
                v13 = (char *)v9[1];
              else
                v13 = (char *)(v9 + 1);
              DirectUI::Element::Destroy(*(DirectUI::Element **)&v13[8 * v5], 0);
              v12 = *(_DWORD *)v9;
              ++v5;
            }
            while ( v5 < (*(_DWORD *)v9 & 0xFFFFFFFu) );
          }
        }
        sub_1801F49F0(&v15);
      }
      sub_1802D5774((__int64)v9);
      sub_1800566C0(v9);
      sub_1802D5774((__int64)v10);
      sub_1800566C0(v10);
    }
  }
  return (unsigned int)v6;
}
