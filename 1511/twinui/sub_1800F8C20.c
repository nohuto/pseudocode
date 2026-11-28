/*
 * XREFs of sub_1800F8C20 @ 0x1800F8C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_1800F85D8 @ 0x1800F85D8 (sub_1800F85D8.c)
 *     sub_1800F8744 @ 0x1800F8744 (sub_1800F8744.c)
 *     sub_1800FA580 @ 0x1800FA580 (sub_1800FA580.c)
 *     sub_1800FA5D8 @ 0x1800FA5D8 (sub_1800FA5D8.c)
 *     sub_180100814 @ 0x180100814 (sub_180100814.c)
 *     sub_18013C814 @ 0x18013C814 (sub_18013C814.c)
 *     sub_18013E2D0 @ 0x18013E2D0 (sub_18013E2D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 *     sub_1802D1914 @ 0x1802D1914 (sub_1802D1914.c)
 *     sub_1802D1D5C @ 0x1802D1D5C (sub_1802D1D5C.c)
 */

__int64 __fastcall sub_1800F8C20(__int64 a1)
{
  int v2; // r13d
  const WCHAR *v3; // r12
  const WCHAR *v4; // r14
  int v5; // ebx
  const WCHAR *v6; // rdi
  __int64 v7; // rcx
  const WCHAR *v8; // r15
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // r8
  const WCHAR *v14; // r9
  unsigned int v16; // eax
  __int64 v17; // rcx
  const WCHAR *QuadPart; // rcx
  void *v19; // rdi
  void **ppv; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  int v22; // [rsp+30h] [rbp-D0h]
  GUID fmtid; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h]
  PCWSTR pszItem; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER v28; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  const WCHAR *v32; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  const WCHAR *v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C0h] [rbp-40h]
  const WCHAR *v38; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER v39[3]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v40[11]; // [rsp+E8h] [rbp-18h] BYREF
  void *v41; // [rsp+150h] [rbp+50h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, const IID *, __int64 *); // [rsp+158h] [rbp+58h] BYREF
  void *ppvOut; // [rsp+160h] [rbp+60h] BYREF
  __int64 *v44; // [rsp+168h] [rbp+68h] BYREF

  if ( (qword_18075F640 & 1) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180601820);
  v2 = 0;
  v32 = 0LL;
  v3 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v4 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  sub_1800F83FC(&v44, 0LL);
  if ( *(_QWORD *)(a1 + 136) )
  {
    sub_18004DAB0(&v44);
    v5 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 **))(a1 + 136))(
           *(_QWORD *)(a1 + 136),
           &stru_1805F6738,
           &v44);
  }
  else
  {
    v42 = 0LL;
    sub_180008184((__int64 *)&v42);
    v5 = sub_1800FA580(a1, &v42);
    if ( v5 >= 0 )
    {
      v5 = sub_1800F8448((__int64)&v44, v42, 0, (__int64)&unk_1806016E0, 8u);
      if ( v5 >= 0 )
      {
        pszItem = 0LL;
        fmtid = stru_1805F66C0.fmtid;
        v24 = 5;
        v26 = -1LL;
        v27 = -1LL;
        if ( (int)sub_1800F8508(&v44, (__int128 *)&fmtid, (LARGE_INTEGER *)&pszItem) >= 0 )
        {
          v6 = pszItem;
          if ( pszItem )
          {
            if ( *pszItem )
            {
              v28.QuadPart = 0LL;
              fmtid = (GUID)xmmword_1805F5DC0;
              v24 = 21;
              v29 = -1LL;
              v30 = -1LL;
              if ( (int)sub_1800F8508(&v44, (__int128 *)&fmtid, &v28) < 0 || !v28.QuadPart || !*(_WORD *)v28.QuadPart )
              {
                v41 = 0LL;
                sub_180008184((__int64 *)&v41);
                if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, v6, &stru_1805F5EB8, &v41) >= 0 )
                {
                  sub_18004DAB0(&v44);
                  v16 = sub_1800F8448(
                          (__int64)&v44,
                          (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v41,
                          0,
                          (__int64)&unk_1806016E0,
                          8u);
                  v5 = v16;
                  if ( (qword_18075F640 & 2) != 0 )
                    sub_1802D17A0(v17, &unk_180659670, v6, v16);
                }
                sub_180008184((__int64 *)&v41);
              }
              sub_1800C57DC((__int64)&v28);
            }
          }
        }
        sub_1800C57DC((__int64)&pszItem);
      }
    }
    sub_180008184((__int64 *)&v42);
  }
  v8 = &pszDefault;
  if ( v5 >= 0 )
  {
    LODWORD(v42) = 0;
    v40[0] = 0LL;
    v40[1] = -1LL;
    v40[2] = -1LL;
    v36 = -1LL;
    v37 = -1LL;
    v33 = -1LL;
    v34 = -1LL;
    v9 = sub_1800FA5D8(a1, (unsigned int)&v44, (unsigned int)&v32, (unsigned int)&v35, (__int64)v40, (__int64)&v41);
    v3 = v32;
    v5 = v9;
    v28.QuadPart = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( v9 >= 0 )
    {
      v24 = 17;
      fmtid = (GUID)xmmword_1805F5DD8;
      v29 = -1LL;
      v30 = -1LL;
      v5 = sub_1800F8508(&v44, (__int128 *)&fmtid, &v28);
      if ( v5 >= 0 )
      {
        v39[0].QuadPart = 0LL;
        fmtid = (GUID)xmmword_1805F5DC0;
        v24 = 21;
        v39[1].QuadPart = -1LL;
        v39[2].QuadPart = -1LL;
        sub_1800F8508(&v44, (__int128 *)&fmtid, v39);
        v24 = 7;
        fmtid = (GUID)xmmword_1805F5D90;
        sub_1800F8744((__int64 *)&v44, (__int128 *)&fmtid, 7u, (ULONG *)&v42);
        if ( (_DWORD)v42 == 4 )
        {
          LODWORD(v4) = 3;
        }
        else
        {
          LODWORD(v4) = 5;
          if ( (_DWORD)v42 == 5 )
          {
            v24 = 14;
            fmtid = (GUID)xmmword_18063B090;
            sub_1800F8744((__int64 *)&v44, (__int128 *)&fmtid, 0, (ULONG *)&ppvOut);
            v31 = 0LL;
            LOBYTE(v41) = BYTE1(ppvOut) & 1;
            QuadPart = &pszDefault;
            if ( v39[0].QuadPart )
              QuadPart = (const WCHAR *)v39[0].QuadPart;
            v38 = QuadPart;
            v5 = sub_1802D1914(
                   (unsigned int)&v31,
                   (unsigned int)&v28,
                   (unsigned int)&v38,
                   (unsigned int)&v32,
                   (__int64)&v41);
            if ( v5 >= 0 )
              v5 = sub_1802D1D5C(v31, 1LL, 2147944003LL);
            sub_180008184(&v31);
          }
          else
          {
            pszItem = 0LL;
            fmtid = (GUID)xmmword_18060DB80;
            v26 = 0LL;
            v27 = 0LL;
            v41 = 0LL;
            v24 = 10;
            sub_180008184((__int64 *)&v41);
            if ( (int)sub_1800F85D8(&v44, (__int128 *)&fmtid, &stru_1805F5EB8, &v41) >= 0 )
            {
              v19 = v41;
              sub_1800C57DC((__int64)&pszItem);
              v26 = -1LL;
              v27 = -1LL;
              (*(void (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)v19 + 40LL))(v19, 2147844096LL, &pszItem);
            }
            LODWORD(v4) = 1;
            if ( *(_DWORD *)(a1 + 96) )
            {
              if ( IUnknown_QueryService(*(IUnknown **)(a1 + 112), &stru_180601800, &iid, &ppvOut) >= 0 )
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              else
                v2 = 2;
            }
            v12 = &pszDefault;
            if ( v3 )
              v12 = v3;
            v22 = v2;
            v21 = *(_QWORD *)(a1 + 88);
            ppv = *(void ***)(a1 + 112);
            v5 = sub_180100814(v12, v35, v40[0]);
            sub_180008184((__int64 *)&v41);
            sub_1800C57DC((__int64)&pszItem);
          }
        }
        sub_1800C57DC((__int64)v39);
      }
    }
    if ( (qword_18075F640 & 0x1000) != 0 )
    {
      v13 = &pszDefault;
      if ( v3 )
        LODWORD(v13) = (_DWORD)v3;
      sub_18013E2D0(v11, v10, (_DWORD)v13, (_DWORD)v4, (char)v42, v5);
    }
    sub_1800C57DC((__int64)&v28);
    sub_1800C57DC((__int64)v40);
    v4 = v35;
  }
  if ( (qword_18075F640 & 1) != 0 )
  {
    v14 = &pszDefault;
    if ( v4 )
      v14 = v4;
    if ( v3 )
      v8 = v3;
    sub_18013C814(v7, &unk_180601810, v8, v14, ppv, v21, v22);
  }
  sub_1800F83B0(&v44);
  sub_1800C57DC((__int64)&v35);
  sub_1800C57DC((__int64)&v32);
  return (unsigned int)v5;
}
