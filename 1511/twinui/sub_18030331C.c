/*
 * XREFs of sub_18030331C @ 0x18030331C
 * Callers:
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_180302AC4 @ 0x180302AC4 (sub_180302AC4.c)
 *     sub_180302BD8 @ 0x180302BD8 (sub_180302BD8.c)
 *     sub_180302EB0 @ 0x180302EB0 (sub_180302EB0.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_18030331C(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  void *v4; // rdx
  __int64 v5; // rcx
  void *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPBC v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v23; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+98h] [rbp-68h]
  __int64 v25; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER v26; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  GUID v29; // [rsp+C0h] [rbp-40h] BYREF
  int v30; // [rsp+D0h] [rbp-30h]
  __int128 v31; // [rsp+E0h] [rbp-20h] BYREF
  int v32; // [rsp+F0h] [rbp-10h]
  GUID v33; // [rsp+100h] [rbp+0h] BYREF
  int v34; // [rsp+110h] [rbp+10h]
  __int128 v35; // [rsp+120h] [rbp+20h] BYREF
  int v36; // [rsp+130h] [rbp+30h]
  GUID fmtid; // [rsp+140h] [rbp+40h] BYREF
  int v38; // [rsp+150h] [rbp+50h]
  __int128 v39; // [rsp+154h] [rbp+54h]
  int v40; // [rsp+164h] [rbp+64h]
  __int128 v41; // [rsp+168h] [rbp+68h]
  int v42; // [rsp+178h] [rbp+78h]
  GUID v43; // [rsp+17Ch] [rbp+7Ch]
  int v44; // [rsp+18Ch] [rbp+8Ch]

  v38 = 5;
  fmtid = stru_1805F66C0.fmtid;
  v40 = 17;
  v39 = xmmword_1805F5DD8;
  v42 = 19;
  v44 = 14;
  v41 = xmmword_1805F7290;
  ppv = 0LL;
  v43 = stru_1805F5E08.fmtid;
  sub_180008184((__int64 *)&ppv);
  v3 = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, &ppv);
  if ( v3 >= 0 )
  {
    v15 = 0LL;
    sub_180008184((__int64 *)&v15);
    v3 = sub_180302AC4(v5, v4, 0x40u, &v15);
    if ( v3 >= 0 )
    {
      v6 = ppv;
      v17 = 0LL;
      sub_180008184(&v17);
      v3 = (*(__int64 (__fastcall **)(void *, LPBC, void *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             v15,
             &unk_1806A9710,
             &unk_1806B7D40,
             &v17);
      if ( v3 >= 0 )
      {
        v12 = 0LL;
        do
        {
          v7 = v17;
          sub_180008184(&v12);
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, &v12) )
            break;
          v21 = 0LL;
          v20 = 0LL;
          v22 = 0LL;
          v23.QuadPart = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v26.QuadPart = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v19 = 0LL;
          v3 = sub_1803847E8(&v12, &v19);
          if ( v3 >= 0 )
          {
            v8 = v19;
            v16 = 0LL;
            sub_1800CA7D0(&v16);
            v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v8 + 80LL))(v8, &fmtid, 4LL);
            if ( v3 >= 0 )
            {
              sub_1800F83FC(&v13, v16);
              v30 = 14;
              v29 = stru_1805F5E08.fmtid;
              v3 = sub_18004DC38(&v13, (__int128 *)&v29, &v18);
              if ( v3 >= 0 && v18 == 1 )
              {
                v34 = 5;
                v33 = stru_1805F66C0.fmtid;
                sub_1800C57DC((__int64)&v20 + 8);
                v21 = -1LL;
                v22 = -1LL;
                v3 = sub_1800F8508(&v13, (__int128 *)&v33, (LARGE_INTEGER *)&v20 + 1);
                if ( v3 >= 0 )
                {
                  v36 = 17;
                  v35 = xmmword_1805F5DD8;
                  sub_1800C57DC((__int64)&v23);
                  v24 = -1LL;
                  v25 = -1LL;
                  sub_1800F8508(&v13, &v35, &v23);
                  v32 = 19;
                  v31 = xmmword_1805F7290;
                  sub_1800C57DC((__int64)&v26);
                  v27 = -1LL;
                  v28 = -1LL;
                  sub_1800F8508(&v13, &v31, &v26);
                  sub_180006C98((__int64 *)&v20, &v12);
                  v10 = a2[1];
                  v3 = 0;
                  if ( v10 != a2[3] || (v3 = sub_1802EB880((__int64)a2, v10 + 1, v9), v3 >= 0) )
                    sub_180302BD8(a2, a2[1]++, (__int64 *)&v20);
                }
              }
              sub_1800F83B0(&v13);
            }
            sub_1800CA7D0(&v16);
          }
          sub_180008184(&v19);
          sub_180302EB0((__int64 *)&v20);
        }
        while ( v3 >= 0 );
        sub_180008184(&v12);
      }
      sub_180008184(&v17);
    }
    sub_180008184((__int64 *)&v15);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
