/*
 * XREFs of sub_180312310 @ 0x180312310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A620 @ 0x18030A620 (sub_18030A620.c)
 *     sub_18030A6C8 @ 0x18030A6C8 (sub_18030A6C8.c)
 *     sub_180316F10 @ 0x180316F10 (sub_180316F10.c)
 */

__int64 __fastcall sub_180312310(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdi
  int v15; // edx
  __int64 v16; // rbx
  __int64 v17; // rax
  void *v18; // rbx
  _QWORD v20[2]; // [rsp+20h] [rbp-10h] BYREF
  struct __ExceptionPtr *v21; // [rsp+78h] [rbp+48h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+50h] BYREF
  __int64 *v23; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = a1 - 112;
    if ( sub_18030546C(a1 - 112) )
    {
      v7 = sub_18030546C(v6);
      v8 = sub_1802D53E8(*(_DWORD *)(v7 + 216), 0, &v21);
    }
    else
    {
      v8 = -2147024882;
    }
    if ( (v8 & 0x80000000) != 0 )
      return v8;
    v20[0] = v6;
    v20[1] = &v21;
    v9 = sub_18030546C(v6);
    v10 = 1;
    if ( *(_QWORD *)(v9 + 232) )
    {
      v11 = 0;
      do
      {
        if ( v11 >= *(_DWORD *)(v9 + 220) )
          break;
        v12 = *(_QWORD *)(v9 + 232) + 16LL * v11;
        if ( *(_DWORD *)v12 == 1 )
          v10 = sub_18030A6C8(v20, v12 + 4, (_QWORD *)(v12 + 8));
        ++v11;
      }
      while ( v10 );
    }
    if ( (int)sub_180316F10(v6) >= 0 )
      sub_1802D5634((__int64)v21, *(_DWORD *)v21 & 0xFFFFFFF, *(_QWORD *)(a1 + 440));
    *a2 = (__int64)v21;
  }
  v22 = 0LL;
  v13 = sub_180056694(0x18uLL);
  if ( v13 )
  {
    *(_DWORD *)v13 &= 0x80000000;
    v13[1] = 0LL;
    v8 = 0;
    v13[2] = 0LL;
    v22 = v13;
    if ( sub_18030546C(a1 - 112) )
    {
      v23 = (__int64 *)&v22;
      v14 = sub_18030546C(a1 - 112);
      v15 = 1;
      if ( *(_QWORD *)(v14 + 208) )
      {
        v16 = 0LL;
        do
        {
          if ( (unsigned int)v16 >= *(_DWORD *)(v14 + 196) )
            break;
          v17 = *(_QWORD *)(v14 + 208);
          if ( *(_DWORD *)(v17 + 24 * v16) == 1 )
            v15 = sub_18030A620(&v23, v17 + 8 + 24 * v16, (__int64 *)(v17 + 16 + 24 * v16));
          v16 = (unsigned int)(v16 + 1);
        }
        while ( v15 );
      }
      *a3 = v22;
      return v8;
    }
  }
  else
  {
    v22 = 0LL;
    v8 = -2147024882;
  }
  if ( a2 )
  {
    v18 = (void *)*a2;
    sub_1802D5774(*a2);
    sub_1800566C0(v18);
    *a2 = 0LL;
  }
  return v8;
}
