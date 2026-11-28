/*
 * XREFs of sub_1804B1B1C @ 0x1804B1B1C
 * Callers:
 *     sub_1804B13E0 @ 0x1804B13E0 (sub_1804B13E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B49D0 @ 0x1804B49D0 (sub_1804B49D0.c)
 *     sub_1804B4D74 @ 0x1804B4D74 (sub_1804B4D74.c)
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 *     sub_1804B5150 @ 0x1804B5150 (sub_1804B5150.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 *     sub_1804B5944 @ 0x1804B5944 (sub_1804B5944.c)
 */

__int64 __fastcall sub_1804B1B1C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659170);
  v2 = 0;
  if ( *(_BYTE *)(a1 + 232) )
  {
LABEL_17:
    if ( *(_BYTE *)(a1 + 232) )
    {
      sub_1800C57DC(a1 + 208);
      *(_QWORD *)(a1 + 216) = -1LL;
      *(_QWORD *)(a1 + 224) = -1LL;
      v2 = sub_1804B4F14(*(_QWORD *)(a1 + 64), a1 + 160, a1 + 168, a1 + 208);
    }
    if ( v2 >= 0 )
      goto LABEL_22;
    goto LABEL_20;
  }
  v3 = *(_QWORD *)(a1 + 64);
  v8 = 0LL;
  v2 = sub_1804B49D0(v3, &v8);
  if ( v2 >= 0 )
  {
    if ( v8 )
      goto LABEL_17;
    sub_1800C57DC(a1 + 208);
    *(_QWORD *)(a1 + 216) = -1LL;
    *(_QWORD *)(a1 + 224) = -1LL;
    v2 = sub_1804B5204(*(_QWORD *)(a1 + 64), a1 + 160, a1 + 168, a1 + 208);
    if ( v2 >= 0 )
    {
      v2 = sub_1804B5690(*(_QWORD *)(a1 + 64), a1 + 176, a1 + 184);
      if ( v2 >= 0 )
      {
        v4 = *(_QWORD *)(a1 + 64);
        LODWORD(v8) = 0;
        if ( (int)sub_1804B5150(v4, &v8) < 0 )
          goto LABEL_17;
        if ( *(_DWORD *)(a1 + 168) || *(_DWORD *)(a1 + 184) )
        {
          if ( (_DWORD)v8 )
          {
            v5 = 1;
LABEL_16:
            v6 = *(_QWORD *)(a1 + 64);
            *(_BYTE *)(a1 + 156) = v5;
            sub_1804B4D74(v6, a1 + 192, a1 + 200);
            goto LABEL_17;
          }
        }
        else if ( (_DWORD)v8 )
        {
          *(_BYTE *)(a1 + 156) = 0;
          *(_BYTE *)(a1 + 232) = 1;
          sub_1804B5944(a1 + 160, a1 + 168);
          sub_1804B5944(a1 + 176, a1 + 184);
          goto LABEL_17;
        }
        v5 = 0;
        goto LABEL_16;
      }
    }
  }
LABEL_20:
  sub_1804B5944(a1 + 160, a1 + 168);
  sub_1804B5944(a1 + 176, a1 + 184);
  sub_1804B5944(a1 + 192, a1 + 200);
  if ( (qword_18075F640 & 8) == 0 )
    return (unsigned int)v2;
  sub_1800E4BD8(RegHandle, &stru_18065A6A0, v2);
LABEL_22:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A750);
  return (unsigned int)v2;
}
