/*
 * XREFs of sub_18034E060 @ 0x18034E060
 * Callers:
 *     sub_18033E5B4 @ 0x18033E5B4 (sub_18033E5B4.c)
 *     sub_18034DF38 @ 0x18034DF38 (sub_18034DF38.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802D2AA0 @ 0x1802D2AA0 (sub_1802D2AA0.c)
 *     sub_18033E58C @ 0x18033E58C (sub_18033E58C.c)
 *     sub_18034E254 @ 0x18034E254 (sub_18034E254.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180550F30 @ 0x180550F30 (sub_180550F30.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_1805A1884 @ 0x1805A1884 (sub_1805A1884.c)
 *     sub_1805A19B0 @ 0x1805A19B0 (sub_1805A19B0.c)
 *     sub_1805A1A64 @ 0x1805A1A64 (sub_1805A1A64.c)
 */

__int64 __fastcall sub_18034E060(__int64 a1, __int64 a2)
{
  unsigned int *v2; // r14
  signed int v5; // ebx
  __int64 v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rdx
  unsigned int v14; // eax
  _BYTE v16[24]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF

  v2 = (unsigned int *)(a1 + 16);
  v5 = sub_18034E254(2LL, a1 + 16);
  if ( v5 >= 0 )
    v5 = sub_18034E254(0LL, a1 + 20);
  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( v5 >= 0 )
    {
      v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        v7[2] = 0LL;
        *((_DWORD *)v7 + 6) = -1;
      }
      else
      {
        v8 = 0LL;
      }
      v5 = v8 == 0 ? 0x8007000E : 0;
      if ( v8 )
      {
        sub_180550F30(v16, *(_QWORD *)(*(_QWORD *)a2 + 8 * v6));
        v9 = sub_1805A19B0(v16);
        v5 = sub_18034E254(v9, v8 + 24);
        if ( v5 >= 0 )
        {
          sub_1800C57DC(v8);
          *(_QWORD *)(v8 + 8) = -1LL;
          *(_QWORD *)(v8 + 16) = -1LL;
          v5 = sub_1805513D4(v16, &stru_1805F66C0, v8);
          if ( v5 >= 0 )
          {
            v10 = *(_DWORD *)(v8 + 24);
            if ( v10 > *(_DWORD *)(a1 + 20) )
              *(_DWORD *)(a1 + 20) = v10;
          }
        }
        if ( v5 < 0 )
          goto LABEL_23;
        sub_1805A1884(v17, *(_QWORD *)(*(_QWORD *)a2 + 8 * v6));
        v11 = sub_1805A1A64(v17);
        v5 = sub_18034E254(v11, &v18);
        if ( v5 >= 0 && v18 < *v2 )
          *v2 = v18;
        sub_1802D2AA0((__int64)v17);
        if ( v5 < 0 )
          goto LABEL_23;
        v12 = *(_QWORD *)(a1 + 32);
        v5 = 0;
        if ( v12 != *(_QWORD *)(a1 + 48) || (v5 = sub_18051ECDC(a1 + 24, v12 + 1), v5 >= 0) )
        {
          v13 = (__int64 *)(*(_QWORD *)(a1 + 24) + 8 * (*(_QWORD *)(a1 + 32))++);
          if ( v13 )
            *v13 = v8;
        }
        if ( v5 < 0 )
LABEL_23:
          sub_18033E58C((void *)v8);
        sub_1802D2AA0((__int64)v16);
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    if ( v5 >= 0 )
    {
      v14 = *(_DWORD *)(a1 + 20);
      if ( *v2 > v14 )
        *v2 = v14;
    }
  }
  return (unsigned int)v5;
}
