/*
 * XREFs of sub_180362300 @ 0x180362300
 * Callers:
 *     sub_180363530 @ 0x180363530 (sub_180363530.c)
 * Callees:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_18035FAAC @ 0x18035FAAC (sub_18035FAAC.c)
 *     sub_180360C80 @ 0x180360C80 (sub_180360C80.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_1803629D8 @ 0x1803629D8 (sub_1803629D8.c)
 *     sub_180363204 @ 0x180363204 (sub_180363204.c)
 *     sub_18036328C @ 0x18036328C (sub_18036328C.c)
 *     sub_180363E48 @ 0x180363E48 (sub_180363E48.c)
 *     sub_180365140 @ 0x180365140 (sub_180365140.c)
 *     sub_18037822C @ 0x18037822C (sub_18037822C.c)
 *     sub_18037880C @ 0x18037880C (sub_18037880C.c)
 */

__int64 __fastcall sub_180362300(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5)
{
  __int64 v7; // rcx
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // r14
  _QWORD *v13; // r14
  char *v14; // rax
  volatile signed __int32 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  char v24; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String2[5120]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = *(_QWORD *)(a1 + 88);
  v19 = 0LL;
  v10 = 0LL;
  v11 = sub_180033C00(v7, *(_QWORD *)(v7 + 48), &v20);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v12 = v20;
  v11 = sub_18036147C(a1, a2, (__int64)&unk_180678AB0, *(_BYTE *)(a1 + 64), v20, &v19);
  if ( v12 )
    sub_1801DC490(v12);
  v13 = v19;
  if ( v11 >= 0 && !a5 )
  {
    String2[0] = 0;
    v20 = 0LL;
    v11 = sub_180361588(a1, a2, a3, a4, String2, &v20);
    if ( v11 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 68) )
      {
        v14 = (char *)sub_18035FAAC(&v19);
        if ( &v24 != v14 )
        {
          v10 = *(_QWORD *)v14;
          *(_QWORD *)v14 = 0LL;
        }
        v15 = (volatile signed __int32 *)v19;
        if ( v19 )
        {
          v19 = 0LL;
          sub_180360C80(v15);
        }
        if ( v10 )
        {
          *(_DWORD *)(v10 + 56) = *(_DWORD *)(v13[6] + 104LL);
          if ( (unsigned __int8)sub_18037880C(String2) )
          {
            v21 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            sub_1800C57DC((__int64)&v21);
            v22 = -1LL;
            v23 = -1LL;
            v16 = sub_18037822C(v13);
            v11 = sub_1803629D8(a1, 2, (unsigned int)String2, 0, v16, (__int64)&v21);
            if ( v11 >= 0 )
            {
              v11 = sub_180365140(v10, v21);
              if ( v11 >= 0 )
                v11 = sub_18036328C(a1, String2, v10);
            }
            sub_1800C57DC((__int64)&v21);
          }
          else
          {
            v11 = sub_180365140(v10, String2);
            if ( v11 < 0 )
              goto LABEL_23;
            v17 = sub_18037822C(v13);
            v11 = sub_180363204(a1, v17, v10);
          }
          if ( v11 >= 0 )
            v11 = sub_180363E48(*(_QWORD *)(a1 + 16), v10);
          goto LABEL_23;
        }
        v11 = -2147024882;
      }
    }
  }
LABEL_23:
  if ( v13 )
    sub_1801E3A30(v13, 1);
  if ( v10 )
    sub_180360C80((volatile signed __int32 *)v10);
  return (unsigned int)v11;
}
