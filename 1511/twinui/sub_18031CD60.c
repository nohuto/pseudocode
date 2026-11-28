/*
 * XREFs of sub_18031CD60 @ 0x18031CD60
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A944 @ 0x18030A944 (sub_18030A944.c)
 */

void __fastcall sub_18031CD60(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( sub_18030546C(a1) )
  {
    v9[0] = a1;
    v9[1] = &v10;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v3 = sub_18030546C(a1);
    v4 = 1;
    if ( *(_QWORD *)(v3 + 232) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(v3 + 220) )
          break;
        v6 = *(_QWORD *)(v3 + 232) + 16LL * v5;
        if ( *(_DWORD *)v6 == 1 )
          v4 = sub_18030A944(v9, (unsigned int *)(v6 + 4), (DirectUI::Element **)(v6 + 8));
        ++v5;
      }
      while ( v4 );
    }
    if ( v11 )
    {
      do
      {
        v7 = v10 + 4 * v2;
        v8 = sub_18030546C(a1);
        sub_1802F71C4(v8 + 216, v7);
        ++v2;
      }
      while ( v2 < v11 );
    }
    sub_1801E312C((__int64)&v10);
  }
}
