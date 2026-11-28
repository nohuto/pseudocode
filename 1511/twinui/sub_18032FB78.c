/*
 * XREFs of sub_18032FB78 @ 0x18032FB78
 * Callers:
 *     sub_18030A5CC @ 0x18030A5CC (sub_18030A5CC.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180348EBC @ 0x180348EBC (sub_180348EBC.c)
 * Callees:
 *     sub_18032DAE4 @ 0x18032DAE4 (sub_18032DAE4.c)
 *     sub_180332998 @ 0x180332998 (sub_180332998.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 */

__int64 __fastcall sub_18032FB78(__int64 a1, int a2, char a3, char a4)
{
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 **v10; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  *(_DWORD *)(a1 + 596) = a2;
  v11[1] = &v13;
  *(_BYTE *)(a1 + 580) = a3;
  v12 = v11;
  v11[0] = a1;
  v10 = &v12;
  v5 = 1;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 220) )
        break;
      v7 = *(_QWORD *)(a1 + 232) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        v5 = sub_18032DAE4(&v10, v7 + 4, (__int64 *)(v7 + 8));
      ++v6;
    }
    while ( v5 );
  }
  v8 = *(_QWORD *)(a1 + 568);
  if ( v8 )
    *(_BYTE *)(v8 + 252) = *(_DWORD *)(a1 + 596) != 0;
  sub_180332D78(a1);
  sub_180332998(a1);
  return 0LL;
}
