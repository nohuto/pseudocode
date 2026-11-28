/*
 * XREFs of sub_18024DB1C @ 0x18024DB1C
 * Callers:
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024C64C @ 0x18024C64C (sub_18024C64C.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 *     sub_1802B2B10 @ 0x1802B2B10 (sub_1802B2B10.c)
 *     sub_180307FAC @ 0x180307FAC (sub_180307FAC.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_18037887C @ 0x18037887C (sub_18037887C.c)
 *     sub_1803788F8 @ 0x1803788F8 (sub_1803788F8.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_180459B34 @ 0x180459B34 (sub_180459B34.c)
 *     sub_1804C7B04 @ 0x1804C7B04 (sub_1804C7B04.c)
 *     sub_1804DB90C @ 0x1804DB90C (sub_1804DB90C.c)
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 *     sub_18055F9F0 @ 0x18055F9F0 (sub_18055F9F0.c)
 *     sub_180578D7C @ 0x180578D7C (sub_180578D7C.c)
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024DB1C(_WORD *a1, __int64 a2, __int64 a3)
{
  int v4; // r9d
  _WORD *v6; // r11
  __int64 v7; // rax
  __int64 v8; // r8
  _WORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // rbx
  __int16 v13; // ax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  v6 = a1;
  if ( v4 >= 0 )
  {
    v7 = a2;
    v4 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*a1 )
          break;
        ++a1;
        --v7;
      }
      while ( v7 );
      if ( v7 )
      {
        v8 = a2 - v7;
        goto LABEL_11;
      }
    }
    v4 = -2147024809;
  }
  v8 = 0LL;
LABEL_11:
  if ( v4 >= 0 )
  {
    v9 = &v6[v8];
    v4 = 0;
    v10 = a2 - v8;
    if ( a2 == v8 )
      goto LABEL_18;
    v11 = 2147483646LL;
    v12 = a3 - (_QWORD)v9;
    do
    {
      if ( !v11 )
        break;
      v13 = *(_WORD *)((char *)v9 + v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_18:
      --v9;
      v4 = -2147024774;
    }
    *v9 = 0;
  }
  return (unsigned int)v4;
}
