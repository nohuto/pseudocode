/*
 * XREFs of sub_18033B6A0 @ 0x18033B6A0
 * Callers:
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18033B7A4 @ 0x18033B7A4 (sub_18033B7A4.c)
 */

__int64 __fastcall sub_18033B6A0(int a1, unsigned int a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  _QWORD *v6; // r10
  int v8; // r15d
  unsigned __int64 v10; // rax
  __int64 v11; // r11
  unsigned __int64 v12; // rbx
  int v13; // esi
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned int v15; // edi
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v5 = a5;
  v6 = (_QWORD *)(a3 + 8);
  v8 = a3;
  *a5 = 0;
  v10 = 0LL;
  v11 = 3LL;
  do
  {
    v10 += *v6;
    v6 += 4;
    --v11;
  }
  while ( v11 );
  v12 = a2;
  if ( v10 < a2 )
    v12 = v10;
  if ( v12 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v13 = 0;
  if ( (_DWORD)v12 )
  {
    if ( a4 )
    {
      if ( a4 != 1 || (qword_18075F640 & 8) == 0 )
      {
LABEL_14:
        v15 = 0;
        do
        {
          if ( v15 >= 3 )
            break;
          v13 = sub_18033B7A4(a1, v8 + 32 * v15, v12, a4, (__int64)&v17);
          if ( v13 >= 0 )
          {
            LODWORD(v12) = v12 - v17;
            *v5 += v17;
          }
          ++v15;
        }
        while ( (_DWORD)v12 );
        return (unsigned int)v13;
      }
      v14 = (const EVENT_DESCRIPTOR *)&unk_1806595E0;
    }
    else
    {
      if ( (qword_18075F640 & 8) == 0 )
        goto LABEL_14;
      v14 = (const EVENT_DESCRIPTOR *)&unk_18065ADD0;
    }
    sub_1800E4BD8(RegHandle, v14, v12);
    goto LABEL_14;
  }
  return (unsigned int)v13;
}
