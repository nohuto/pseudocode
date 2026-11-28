/*
 * XREFs of adler32 @ 0x18016930C
 * Callers:
 *     deflate_slow @ 0x180022140 (deflate_slow.c)
 *     fill_window @ 0x180168D28 (fill_window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall adler32(unsigned int a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned __int8 *v4; // r10
  unsigned int v5; // ecx
  int v7; // edx
  unsigned __int64 v8; // r11
  int v9; // r9d
  int v10; // ecx
  int v11; // r9d
  int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  int v15; // r9d
  int v16; // ecx
  int v17; // r9d
  int v18; // ecx
  int v19; // r9d
  int v20; // ecx
  int v21; // r9d
  int v22; // ecx
  int v23; // r9d
  int v24; // ecx
  int v25; // r9d
  int v26; // ecx
  int v27; // r9d
  int v28; // ecx
  int v29; // r9d
  int v30; // ecx
  int v31; // r9d
  int v32; // ecx
  int v33; // r9d
  int v34; // ecx
  int v35; // r9d
  int v36; // ecx
  int v37; // r9d
  int v38; // eax
  int v39; // ecx
  int v40; // eax

  v3 = (unsigned __int16)a1;
  v4 = a2;
  v5 = HIWORD(a1);
  if ( !a2 )
    return 1LL;
  while ( a3 )
  {
    v7 = 5552;
    if ( a3 < 0x15B0 )
      v7 = a3;
    a3 -= v7;
    if ( v7 >= 16 )
    {
      v8 = (unsigned __int64)(unsigned int)v7 >> 4;
      v7 += -16 * ((unsigned int)v7 >> 4);
      do
      {
        v9 = *v4 + v3;
        v10 = v9 + v5;
        v11 = v4[1] + v9;
        v12 = v11 + v10;
        v13 = v4[2] + v11;
        v14 = v13 + v12;
        v15 = v4[3] + v13;
        v16 = v15 + v14;
        v17 = v4[4] + v15;
        v18 = v17 + v16;
        v19 = v4[5] + v17;
        v20 = v19 + v18;
        v21 = v4[6] + v19;
        v22 = v21 + v20;
        v23 = v4[7] + v21;
        v24 = v23 + v22;
        v25 = v4[8] + v23;
        v26 = v25 + v24;
        v27 = v4[9] + v25;
        v28 = v27 + v26;
        v29 = v4[10] + v27;
        v30 = v29 + v28;
        v31 = v4[11] + v29;
        v32 = v31 + v30;
        v33 = v4[12] + v31;
        v34 = v33 + v32;
        v35 = v4[13] + v33;
        v36 = v35 + v34;
        v37 = v4[14] + v35;
        v38 = v4[15];
        v39 = v37 + v36;
        v4 += 16;
        v3 = v38 + v37;
        v5 = v3 + v39;
        --v8;
      }
      while ( v8 );
    }
    for ( ; v7; --v7 )
    {
      v40 = *v4++;
      v3 += v40;
      v5 += v3;
    }
    v3 %= 0xFFF1u;
    v5 %= 0xFFF1u;
  }
  return v3 | (v5 << 16);
}
