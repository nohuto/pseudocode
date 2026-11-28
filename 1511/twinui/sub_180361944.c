/*
 * XREFs of sub_180361944 @ 0x180361944
 * Callers:
 *     sub_180363500 @ 0x180363500 (sub_180363500.c)
 * Callees:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_1801E3A30 @ 0x1801E3A30 (sub_1801E3A30.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361588 @ 0x180361588 (sub_180361588.c)
 *     sub_180362C88 @ 0x180362C88 (sub_180362C88.c)
 *     sub_180364AA0 @ 0x180364AA0 (sub_180364AA0.c)
 */

__int64 __fastcall sub_180361944(__int64 a1, __int64 a2, int a3, unsigned int a4, char a5, __int64 a6, const WCHAR *a7)
{
  __int64 v8; // rcx
  _QWORD *v11; // r14
  const WCHAR *v12; // r12
  int v13; // ebx
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // rbx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rdi
  __int64 v24; // rbx
  const WCHAR *v25; // rdi
  LPWSTR v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  _QWORD *v30; // [rsp+90h] [rbp+40h] BYREF
  int v31; // [rsp+A0h] [rbp+50h]

  v31 = a3;
  v30 = 0LL;
  v8 = *(_QWORD *)(a1 + 80);
  a7 = 0LL;
  v11 = 0LL;
  a6 = 0LL;
  v12 = 0LL;
  v13 = sub_180033C00(v8, *(_QWORD *)(v8 + 48), &a6);
  if ( v13 >= 0 )
  {
    v14 = a6;
    v13 = sub_18036147C(a1, a2, (__int64)&unk_180678BB0, *(_BYTE *)(a1 + 64), a6, &v30);
    if ( v14 )
      sub_1801DC490(v14);
    v11 = v30;
    if ( v13 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 67) )
      {
        v15 = sub_180362C88(
                a1,
                a2,
                *(_QWORD *)(v30[6] + 24LL),
                *(_QWORD *)(v30[6] + 40LL),
                *(_DWORD *)(v30[6] + 8LL),
                &a7);
        v12 = a7;
        v13 = v15;
      }
      if ( v13 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 68) )
        {
          v16 = v11[6];
          if ( *(_DWORD *)(v16 + 48) )
            v13 = sub_180364AA0(*(_QWORD *)(a1 + 16), *(_QWORD *)(v16 + 56));
        }
        if ( v13 >= 0 )
        {
          if ( !a5 )
          {
            v17 = v31;
            *(_QWORD *)(a1 + 88) = v11;
            v13 = sub_180361588(a1, a2, v17, a4, 0LL, 0LL);
            *(_QWORD *)(a1 + 88) = 0LL;
          }
          if ( v13 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 68) )
            {
              v18 = *(_QWORD *)(a1 + 16);
              CoTaskMemFree(*(LPVOID *)(v18 + 112));
              v13 = SHStrDupW(v12, (LPWSTR *)(v18 + 112));
              if ( v13 >= 0 )
              {
                v19 = *(_DWORD *)(v11[6] + 72LL);
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( v21 )
                    {
                      v22 = 2;
                      if ( v21 == 1 && *(_DWORD *)(a1 + 24) == 1 )
                        v22 = 6;
                    }
                    else
                    {
                      v22 = 4;
                    }
                  }
                  else
                  {
                    v22 = 2;
                  }
                }
                else
                {
                  v22 = 1;
                }
                v13 = 0;
                *(_DWORD *)(*(_QWORD *)(a1 + 16) + 160LL) = v22;
                if ( *(_DWORD *)(v11[6] + 48LL) )
                  goto LABEL_31;
                v27 = 0LL;
                v28 = 0LL;
                v29 = 0LL;
                sub_1800C57DC((__int64)&v27);
                v28 = -1LL;
                v29 = -1LL;
                v13 = sub_180361260(a1, 0LL, &v27);
                if ( v13 >= 0 )
                  v13 = sub_180364AA0(*(_QWORD *)(a1 + 16), v27);
                sub_1800C57DC((__int64)&v27);
                if ( v13 >= 0 )
                {
LABEL_31:
                  v23 = v11[6];
                  if ( *(_DWORD *)(v23 + 160) )
                  {
                    if ( *(_DWORD *)(v23 + 8) <= 1u )
                    {
                      v13 = -2147221503;
                    }
                    else
                    {
                      v24 = *(_QWORD *)(a1 + 16);
                      v25 = *(const WCHAR **)(v23 + 168);
                      CoTaskMemFree(*(LPVOID *)(v24 + 128));
                      v13 = SHStrDupW(v25, (LPWSTR *)(v24 + 128));
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(_BYTE *)(a1 + 68) = 0;
  if ( v11 )
    sub_1801E3A30(v11, 1);
  return (unsigned int)v13;
}
