/*
 * XREFs of sub_1800FA5D8 @ 0x1800FA5D8
 * Callers:
 *     sub_1800F8C20 @ 0x1800F8C20 (sub_1800F8C20.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 */

__int64 __fastcall sub_1800FA5D8(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  _WORD *QuadPart; // rsi
  int v11; // edi
  _WORD *v12; // rax
  unsigned __int64 v13; // r8
  LARGE_INTEGER v14; // rbx
  int v15; // eax
  LARGE_INTEGER v16; // r14
  int v18; // eax
  LARGE_INTEGER v19; // [rsp+28h] [rbp-69h] BYREF
  __int64 v20; // [rsp+30h] [rbp-61h]
  __int64 v21; // [rsp+38h] [rbp-59h]
  LARGE_INTEGER v22; // [rsp+40h] [rbp-51h] BYREF
  __int64 v23; // [rsp+48h] [rbp-49h]
  __int64 v24; // [rsp+50h] [rbp-41h]
  LARGE_INTEGER v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+60h] [rbp-31h]
  __int64 v27; // [rsp+68h] [rbp-29h]
  GUID fmtid; // [rsp+78h] [rbp-19h] BYREF
  int v29; // [rsp+88h] [rbp-9h]
  LARGE_INTEGER v30; // [rsp+98h] [rbp+7h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+Fh]
  __int64 v32; // [rsp+A8h] [rbp+17h]

  v25.QuadPart = 0LL;
  v26 = 0LL;
  a5->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  QuadPart = 0LL;
  *a4 = 0LL;
  *a6 = 0;
  v29 = 5;
  v27 = 0LL;
  v19.QuadPart = 0LL;
  v22.QuadPart = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  fmtid = stru_1805F66C0.fmtid;
  v20 = -1LL;
  v21 = -1LL;
  v11 = sub_1800F8508(a2, (__int128 *)&fmtid, &v19);
  if ( v11 >= 0 )
  {
    v12 = *(_WORD **)(a1 + 64);
    if ( v12 && *v12 )
    {
      v18 = sub_18004C518((__int64)&v22, (_QWORD *)(a1 + 64));
      QuadPart = (_WORD *)v22.QuadPart;
      v11 = v18;
    }
    if ( v11 >= 0 )
    {
      v29 = 19;
      v30.QuadPart = 0LL;
      fmtid = (GUID)xmmword_1805F7290;
      v31 = -1LL;
      v32 = -1LL;
      if ( (int)sub_1800F8508(a2, (__int128 *)&fmtid, &v30) >= 0 )
      {
        v14 = v30;
        *a6 = 1;
        v16 = v19;
        v25 = v19;
        v27 = -1LL;
        v26 = -1LL;
        v30.QuadPart = 0LL;
        v32 = 0LL;
        v31 = 0LL;
        v19 = v14;
        v21 = -1LL;
        v20 = -1LL;
        if ( QuadPart && *QuadPart )
        {
LABEL_12:
          sub_1800C57DC((__int64)&v30);
          if ( v11 >= 0 )
          {
            v25.QuadPart = 0LL;
            v27 = 0LL;
            v26 = 0LL;
            *a5 = v16;
            *a3 = v14;
            *a4 = QuadPart;
            v19.QuadPart = 0LL;
            v21 = 0LL;
            v20 = 0LL;
            v22.QuadPart = 0LL;
            v24 = 0LL;
            v23 = 0LL;
          }
          goto LABEL_14;
        }
        v29 = 20;
        fmtid = (GUID)xmmword_1805F5DF0;
        sub_1800C57DC((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        v15 = sub_1800F8508(a2, (__int128 *)&fmtid, &v22);
        QuadPart = (_WORD *)v22.QuadPart;
      }
      else
      {
        v13 = v20;
        v14 = v19;
        if ( v20 == -1 )
        {
          if ( v19.QuadPart )
          {
            do
              ++v13;
            while ( *(_WORD *)(v19.QuadPart + 2 * v13) );
          }
          else
          {
            v13 = 0LL;
          }
        }
        v15 = sub_1800C58B0((__int64)&v25, v19.QuadPart, v13);
        v16 = v25;
      }
      v11 = v15;
      goto LABEL_12;
    }
  }
LABEL_14:
  sub_1800C57DC((__int64)&v22);
  sub_1800C57DC((__int64)&v19);
  sub_1800C57DC((__int64)&v25);
  return (unsigned int)v11;
}
