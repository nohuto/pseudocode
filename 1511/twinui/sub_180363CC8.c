/*
 * XREFs of sub_180363CC8 @ 0x180363CC8
 * Callers:
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180363C78 @ 0x180363C78 (sub_180363C78.c)
 *     sub_180363E48 @ 0x180363E48 (sub_180363E48.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_180363924 @ 0x180363924 (sub_180363924.c)
 *     sub_180363990 @ 0x180363990 (sub_180363990.c)
 *     sub_18036455C @ 0x18036455C (sub_18036455C.c)
 *     sub_180364B10 @ 0x180364B10 (sub_180364B10.c)
 *     sub_180365A40 @ 0x180365A40 (sub_180365A40.c)
 */

__int64 __fastcall sub_180363CC8(__int64 a1, int a2, const WCHAR *a3)
{
  unsigned int v6; // r14d
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  bool v11; // bl
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  LODWORD(v21) = 0;
  v16 = 0LL;
  v14 = 0LL;
  v6 = -2147467259;
  if ( !*(_QWORD *)(a1 + 104) )
  {
    v7 = sub_180363990(&v17);
    v8 = 0LL;
    if ( &v15 != v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
    }
    v15 = 0LL;
    v16 = v8;
    sub_18036455C(&v15);
    sub_18036455C(&v17);
    if ( v8 )
    {
      *(_DWORD *)(v8 + 64) = a2;
      if ( a3 )
      {
        CoTaskMemFree(*(LPVOID *)(v8 + 72));
        SHStrDupW(a3, (LPWSTR *)(v8 + 72));
      }
      v22 = v8;
      sub_180007414(&v22);
      v11 = 0;
      if ( (unsigned int)sub_180363924((_QWORD *)(a1 + 64), v9, (__int64)&v22, &v20) == -2147319765 )
      {
        sub_180008184(&v14);
        if ( (unsigned int)sub_180364B10(a1, v10, &v14) == -2147319765 )
          v11 = 1;
      }
      sub_180008184(&v22);
      if ( v11 )
      {
        if ( *(_QWORD *)(a1 + 104) != v8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 60));
          v18 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)(a1 + 104) = v8;
          sub_18036455C(&v18);
        }
        v21 = *(_QWORD *)(a1 + 104);
        sub_180007414(&v21);
        sub_180365A40(a1 + 64, v12, &v21, &v19);
        v6 = sub_18024AA24((_QWORD *)(a1 + 64), &v21, v19);
        sub_180008184(&v21);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  sub_180008184(&v14);
  sub_18036455C(&v16);
  return v6;
}
