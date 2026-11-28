/*
 * XREFs of sub_180210EE0 @ 0x180210EE0
 * Callers:
 *     sub_18020AE70 @ 0x18020AE70 (sub_18020AE70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_18020E2C0 @ 0x18020E2C0 (sub_18020E2C0.c)
 *     sub_180210B70 @ 0x180210B70 (sub_180210B70.c)
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_1802144C0 @ 0x1802144C0 (sub_1802144C0.c)
 *     sub_18021475C @ 0x18021475C (sub_18021475C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180210EE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  LARGE_INTEGER v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r9
  const wchar_t *QuadPart; // r8
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-11h] BYREF
  __int128 v16; // [rsp+58h] [rbp+7h] BYREF
  int v17; // [rsp+68h] [rbp+17h]
  LARGE_INTEGER v18; // [rsp+78h] [rbp+27h] BYREF
  __int64 v19; // [rsp+80h] [rbp+2Fh]
  __int64 v20; // [rsp+88h] [rbp+37h]
  __int64 (__fastcall ***v21)(_QWORD, const IID *, __int64 *); // [rsp+B8h] [rbp+67h] BYREF

  v15[1] = -2LL;
  *(_DWORD *)(a1 + 64) = 0;
  v14 = 0LL;
  sub_180008184(&v14);
  v8 = SHELL32_924(a2, a3, &v14);
  if ( v8 >= 0 )
  {
    v21 = 0LL;
    sub_180008184((__int64 *)&v21);
    v8 = SHELL32_923(v14, &stru_1805F5EB8, &v21);
    if ( v8 >= 0 )
    {
      v15[0] = 0LL;
      v8 = sub_18020E2C0((__int64)v15, v21, 8u);
      if ( v8 >= 0 )
      {
        v18.QuadPart = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v16 = xmmword_18063D3B8;
        v17 = 100;
        sub_1800C57DC((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        if ( (int)sub_1800F8508(v15, &v16, &v18) >= 0 && (v9 = v18, v18.QuadPart) && *(_WORD *)v18.QuadPart )
        {
          v8 = sub_180210B70((__int64 *)a1);
          if ( v8 < 0
            || (LOBYTE(v11) = *(_BYTE *)(a1 + 58),
                v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE))sub_1802128FC)(
                       a1,
                       v21,
                       (LARGE_INTEGER)v9.QuadPart,
                       v11,
                       0),
                v8 < 0)
            || (v8 = sub_18021475C(v14, a4), v8 < 0)
            || (LOBYTE(v10) = 1,
                v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_1802117A8)(
                       a1,
                       v10,
                       v21,
                       (LARGE_INTEGER)v9.QuadPart),
                v8 < 0) )
          {
            if ( !*(_DWORD *)(a1 + 64) )
              *(_DWORD *)(a1 + 64) = 6;
          }
          QuadPart = (const wchar_t *)v9.QuadPart;
        }
        else
        {
          v8 = -2147024809;
          sub_1801FE354(0x80070057, &_ImageBase, 0x2CF0u);
          if ( (qword_18075F640 & 0x4000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_180658E40);
          *(_DWORD *)(a1 + 64) = 1;
          QuadPart = L"<none>";
        }
        LOBYTE(v10) = 1;
        sub_1802144C0(a1, v10, QuadPart, (unsigned int)v8);
        sub_1800C57DC((__int64)&v18);
      }
      sub_18004DAB0(v15);
    }
    sub_180008184((__int64 *)&v21);
  }
  sub_180008184(&v14);
  return (unsigned int)v8;
}
