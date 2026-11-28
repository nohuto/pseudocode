/*
 * XREFs of sub_180574460 @ 0x180574460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005A8A0 @ 0x18005A8A0 (sub_18005A8A0.c)
 *     sub_18005A9F4 @ 0x18005A9F4 (sub_18005A9F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18057265C @ 0x18057265C (sub_18057265C.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 *     sub_18057606C @ 0x18057606C (sub_18057606C.c)
 */

__int64 __fastcall sub_180574460(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v4; // rdi
  int v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v12; // rdx
  char *v13; // rax
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  _DWORD v31[130]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+258h] [rbp+158h]
  int v33; // [rsp+25Ch] [rbp+15Ch]

  v4 = a4;
  if ( a4 )
  {
    memset(a4, 0, 0x210uLL);
    v4[131] = -1;
  }
  v8 = sub_18005A8A0(a1, a2, v31);
  if ( v8 >= 0 )
  {
    if ( (v32 & 2) != 0 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v8 = sub_18057595C(a1, &v27, a2);
      if ( v8 >= 0 )
      {
        v32 |= 1u;
        if ( a3 )
        {
          string = 0LL;
          v8 = sub_18005A9F4(a3, (__int64)&string);
          if ( v8 >= 0 )
          {
            v9 = 0LL;
            v8 = -2147023728;
            if ( v28 )
            {
              v10 = 0LL;
              while ( 1 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                v12 = (unsigned __int16 *)(v10 + v27);
                v13 = (char *)&StringRawBuffer[v10 / 0xFFFFFFFFFFFFFFFEuLL] - v27;
                do
                {
                  v14 = *(unsigned __int16 *)&v13[(_QWORD)v12];
                  v15 = *v12 - v14;
                  if ( v15 )
                    break;
                  ++v12;
                }
                while ( v14 );
                if ( !v15 )
                  break;
                ++v9;
                v10 += 528LL;
                if ( v9 >= v28 )
                  goto LABEL_19;
              }
              v33 = v9 + 1;
              v8 = sub_18057265C(&v27, (__int64)v31, v9 + 1);
            }
          }
LABEL_19:
          if ( string )
            WindowsDeleteString(string);
        }
        else
        {
          v33 = 0;
          v8 = sub_18057265C(&v27, (__int64)v31, 0LL);
        }
        if ( v8 >= 0 )
          v8 = sub_18057606C(a1, &v27);
      }
      sub_1801E312C((__int64)&v27);
      if ( v8 >= 0 && v4 )
      {
        v16 = 4LL;
        v17 = v31;
        do
        {
          v18 = v17[1];
          *(_OWORD *)v4 = *v17;
          v19 = v17[2];
          *((_OWORD *)v4 + 1) = v18;
          v20 = v17[3];
          *((_OWORD *)v4 + 2) = v19;
          v21 = v17[4];
          *((_OWORD *)v4 + 3) = v20;
          v22 = v17[5];
          *((_OWORD *)v4 + 4) = v21;
          v23 = v17[6];
          *((_OWORD *)v4 + 5) = v22;
          v24 = v17[7];
          v17 += 8;
          *((_OWORD *)v4 + 6) = v23;
          v4 += 32;
          *((_OWORD *)v4 - 1) = v24;
          --v16;
        }
        while ( v16 );
        *(_OWORD *)v4 = *v17;
      }
    }
  }
  return (unsigned int)v8;
}
