/*
 * XREFs of sub_180026324 @ 0x180026324
 * Callers:
 *     sub_180025FC0 @ 0x180025FC0 (sub_180025FC0.c)
 * Callees:
 *     sub_18002726C @ 0x18002726C (sub_18002726C.c)
 *     sub_180028074 @ 0x180028074 (sub_180028074.c)
 *     sub_1800480BC @ 0x1800480BC (sub_1800480BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180026324(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  LONG v7; // ecx
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // edi
  _DWORD *v11; // rdx
  int v12; // eax
  unsigned int v13; // edi
  _DWORD *v14; // rdx
  LONG MessageTime; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v16[2]; // [rsp+30h] [rbp-D8h] BYREF
  LONG v17; // [rsp+38h] [rbp-D0h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C8h] BYREF
  tagPOINT Point_8[2]; // [rsp+48h] [rbp-C0h]
  __int128 v20; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD *v21; // [rsp+68h] [rbp-A0h]
  _QWORD v22[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v23; // [rsp+98h] [rbp-70h] BYREF
  _WORD v24[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v25; // [rsp+ACh] [rbp-5Ch]
  _BYTE v26[4]; // [rsp+B0h] [rbp-58h]
  __int16 v27; // [rsp+B4h] [rbp-54h]
  int v28; // [rsp+B8h] [rbp-50h]
  char v29; // [rsp+BCh] [rbp-4Ch]
  __int16 v30; // [rsp+C0h] [rbp-48h]
  int v31; // [rsp+C4h] [rbp-44h]
  char v32; // [rsp+C8h] [rbp-40h]
  __int16 v33; // [rsp+CCh] [rbp-3Ch]
  int v34; // [rsp+D0h] [rbp-38h]
  char v35; // [rsp+D4h] [rbp-34h]
  __int16 v36; // [rsp+D8h] [rbp-30h]
  int v37; // [rsp+DCh] [rbp-2Ch]
  char v38; // [rsp+E0h] [rbp-28h]
  __int16 v39; // [rsp+E4h] [rbp-24h]
  int v40; // [rsp+E8h] [rbp-20h]
  char v41; // [rsp+ECh] [rbp-1Ch]
  __int16 v42; // [rsp+F0h] [rbp-18h]
  int v43; // [rsp+F4h] [rbp-14h]
  char v44; // [rsp+F8h] [rbp-10h]
  __int16 v45; // [rsp+FCh] [rbp-Ch]
  int v46; // [rsp+100h] [rbp-8h]
  char v47; // [rsp+104h] [rbp-4h]
  __int16 v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+10Ch] [rbp+4h]
  char v50; // [rsp+110h] [rbp+8h]
  __int16 v51; // [rsp+114h] [rbp+Ch]
  int v52; // [rsp+118h] [rbp+10h]
  char v53; // [rsp+11Ch] [rbp+14h]
  __int64 v54; // [rsp+160h] [rbp+58h] BYREF

  v54 = a2;
  GetPhysicalCursorPos(&Point);
  v3 = v54;
  if ( *(_DWORD *)(v54 + 36) || *(_DWORD *)(v54 + 40) )
  {
    v16[0] = *(_DWORD *)(v54 + 36);
    v16[1] = *(_DWORD *)(v54 + 40);
    *(_QWORD *)&v20 = &Point;
    *((_QWORD *)&v20 + 1) = &v54;
    v21 = v16;
    MessageTime = GetMessageTime();
    Point_8[0] = (tagPOINT)&MessageTime;
    Point_8[1] = (tagPOINT)&v20;
    v4 = 1;
    v23 = *(_OWORD *)&Point_8[0].x;
    if ( *(_QWORD *)(a1 + 120) )
    {
      v5 = 0;
      do
      {
        if ( v5 >= *(_DWORD *)(a1 + 108) )
          break;
        v6 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v5);
        if ( *v6 == 1 )
          v4 = sub_18002726C(&v23, v6 + 1, v6 + 2);
        ++v5;
      }
      while ( v4 );
    }
    v3 = v54;
  }
  v24[0] = 1;
  v25 = 0;
  v26[0] = 1;
  v27 = 4;
  v28 = 1;
  v30 = 16;
  v29 = 1;
  v33 = 64;
  v34 = 3;
  v36 = 256;
  v42 = 8;
  v45 = 32;
  v48 = 128;
  v49 = 3;
  v7 = 0;
  v51 = 512;
  v31 = 2;
  v32 = 1;
  v35 = 1;
  v37 = 4;
  v38 = 1;
  v39 = 2;
  v40 = 0;
  v41 = 0;
  v43 = 1;
  v44 = 0;
  v46 = 2;
  v47 = 0;
  v50 = 0;
  v52 = 4;
  v53 = 0;
  MessageTime = 0;
  do
  {
    if ( (v24[6 * v7] & *(_WORD *)(v3 + 28)) != 0 )
    {
      v22[0] = &Point;
      v22[1] = v24;
      v22[2] = &MessageTime;
      if ( v26[12 * v7] )
      {
        v17 = GetMessageTime();
        Point_8[0] = (tagPOINT)&v17;
        Point_8[1] = (tagPOINT)v22;
        v9 = 1;
        v20 = *(_OWORD *)&Point_8[0].x;
        if ( *(_QWORD *)(a1 + 120) )
        {
          v10 = 0;
          do
          {
            if ( v10 >= *(_DWORD *)(a1 + 108) )
              break;
            v11 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v10);
            if ( *v11 == 1 )
              v9 = sub_180028074(&v20, v11 + 1, v11 + 2);
            ++v10;
          }
          while ( v9 );
        }
      }
      else
      {
        v16[0] = GetMessageTime();
        *(_QWORD *)&v23 = v16;
        *((_QWORD *)&v23 + 1) = v22;
        v12 = 1;
        v20 = v23;
        if ( *(_QWORD *)(a1 + 120) )
        {
          v13 = 0;
          do
          {
            if ( v13 >= *(_DWORD *)(a1 + 108) )
              break;
            v14 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v13);
            if ( *v14 == 1 )
              v12 = sub_1800480BC(&v20, v14 + 1, v14 + 2);
            ++v13;
          }
          while ( v12 );
        }
      }
      v7 = MessageTime;
      v3 = v54;
    }
    result = ++v7;
    MessageTime = v7;
  }
  while ( (unsigned __int64)v7 < 0xA );
  return result;
}
