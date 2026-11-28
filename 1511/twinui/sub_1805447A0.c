/*
 * XREFs of sub_1805447A0 @ 0x1805447A0
 * Callers:
 *     sub_180546410 @ 0x180546410 (sub_180546410.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 *     sub_180541EA4 @ 0x180541EA4 (sub_180541EA4.c)
 *     sub_18054426C @ 0x18054426C (sub_18054426C.c)
 *     sub_1805448BC @ 0x1805448BC (sub_1805448BC.c)
 *     sub_1805456BC @ 0x1805456BC (sub_1805456BC.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 */

__int64 __fastcall sub_1805447A0(__int64 a1)
{
  int v2; // ebx
  _WORD *v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  _WORD *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp+18h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  LODWORD(v10) = 0;
  sub_1800C57DC((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  v2 = sub_1805456BC(a1, &v7);
  if ( v2 < 0 )
    goto LABEL_11;
  v2 = sub_1805457D0(a1, &v10);
  if ( v2 < 0 )
    goto LABEL_11;
  v3 = v7;
  if ( v7 && *v7 )
  {
    if ( *(_BYTE *)(a1 + 8) )
    {
      v4 = *(_QWORD *)(a1 + 144);
      v10 = a1;
      v5 = sub_180541EA4(v4, (__int64)v7, (__int64)&v7, (__int64)&v10);
    }
    else
    {
      v5 = sub_1805448BC(a1, v7);
    }
    v3 = v7;
    v2 = v5;
  }
  if ( v2 < 0 )
LABEL_11:
    sub_18053E5E0(*(_QWORD *)(a1 + 16), 0);
  else
    sub_18054426C(a1, v3);
  if ( v2 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x16u, (__int64)&stru_180626130, v2);
  }
  sub_1800C57DC((__int64)&v7);
  return (unsigned int)v2;
}
