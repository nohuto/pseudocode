/*
 * XREFs of sub_180471A70 @ 0x180471A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180395584 @ 0x180395584 (sub_180395584.c)
 *     sub_180397010 @ 0x180397010 (sub_180397010.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180471A70(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r12
  int v7; // ebx
  __int64 Children; // r15
  unsigned int v9; // r13d
  unsigned int i; // ebp
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h]
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  DirectUI::Value *v17; // [rsp+98h] [rbp+20h] BYREF

  v15 = a2;
  v6 = 0LL;
  *a3 = 0;
  if ( a1[23] )
  {
    v17 = 0LL;
    Children = DirectUI::Element::GetChildren(a1[23], &v17);
    v7 = -2147467259;
    if ( Children )
    {
      v16 = a2;
      sub_180007414(&v16);
      v14 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      for ( i = 0; i < v9; v6 += 8LL )
      {
        if ( v7 >= 0 )
          break;
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v11 = *(_QWORD *)(Children + 8);
        else
          v11 = Children + 8;
        v12 = sub_180395584(*(_QWORD *)(v6 + v11));
        if ( v12 )
        {
          sub_180008184(&v14);
          if ( (int)sub_180397010(v12 + 376, &v14) >= 0 && v14 == v15 )
          {
            if ( v12 == a1[15] )
              *a3 = 12170;
            if ( v12 == a1[17] )
              *a3 = 12145;
            if ( v12 == a1[19] )
              *a3 = 8259;
            if ( v12 == a1[21] )
              *a3 = 8264;
            v7 = 0;
          }
        }
        ++i;
      }
      sub_180008184(&v14);
      sub_180008184(&v16);
    }
    sub_18021A9A4(&v17);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
