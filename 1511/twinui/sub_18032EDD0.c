/*
 * XREFs of sub_18032EDD0 @ 0x18032EDD0
 * Callers:
 *     sub_18030BF80 @ 0x18030BF80 (sub_18030BF80.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802FD26C @ 0x1802FD26C (sub_1802FD26C.c)
 *     sub_18032D660 @ 0x18032D660 (sub_18032D660.c)
 *     sub_1805BCCB0 @ 0x1805BCCB0 (sub_1805BCCB0.c)
 */

void __fastcall sub_18032EDD0(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 i; // rdi
  __int64 v3; // rsi
  _DWORD *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  DirectUI::Element *v9; // [rsp+50h] [rbp+10h] BYREF

  if ( *(int *)(a1 + 264) <= 0 )
  {
    v5 = 0LL;
    v1 = a1 + 216;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v9 = (DirectUI::Element *)&v5;
    sub_18032D660(a1 + 216, (__int64)&v9);
    for ( i = 0LL; i < v6; ++i )
    {
      v9 = 0LL;
      sub_1802EE768(v1, v5 + 4 * i, &v9);
      DirectUI::Element::Destroy(v9, 1);
      v3 = v5 + 4 * i;
      if ( (int)sub_1802FD26C(v1) >= 0 )
      {
        v4 = (_DWORD *)sub_1805BCCB0(*(_QWORD *)(v1 + 16), *(unsigned int *)(v1 + 4), v3);
        if ( *v4 == 1 )
        {
          *v4 = 2;
          ++*(_DWORD *)(v1 + 8);
          --*(_DWORD *)v1;
        }
      }
    }
    sub_1801E312C((__int64)&v5);
  }
}
