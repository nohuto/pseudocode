/*
 * XREFs of sub_180555358 @ 0x180555358
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180555C70 @ 0x180555C70 (sub_180555C70.c)
 *     sub_1805560E4 @ 0x1805560E4 (sub_1805560E4.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 *     sub_1805562EC @ 0x1805562EC (sub_1805562EC.c)
 */

__int64 __fastcall sub_180555358(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r9d
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  __int16 v23; // [rsp+60h] [rbp-20h] BYREF
  int v24; // [rsp+68h] [rbp-18h]
  void *v25; // [rsp+C8h] [rbp+48h] BYREF

  v19 = 0LL;
  sub_18012B434((volatile signed __int32 **)&v19);
  v8 = sub_18008C148(v7, v6, &v19);
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    sub_180008184(&v22);
    v23 = 19;
    v24 = ((a2 & 0x10) << 15) | ((a2 & 0x20) << 7) | 0x400000;
    v8 = sub_180556230(
           a1,
           (unsigned int)&unk_1806A6390,
           14,
           (unsigned int)&v23,
           (__int64)L"System.StructuredQueryType.AnyBitsSet",
           (__int64)&pszDefault);
    if ( v8 >= 0 )
    {
      v25 = 0LL;
      sub_180008184((__int64 *)&v25);
      v8 = sub_1805562EC(a1, v22, v9, &v25);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v19 + 40LL))(v19, v25);
      sub_180008184((__int64 *)&v25);
      if ( v8 >= 0 )
      {
        v25 = 0LL;
        sub_180008184((__int64 *)&v25);
        v24 = 0x20000000;
        v23 = 19;
        v8 = sub_180556230(
               a1,
               (unsigned int)&unk_1806A6390,
               14,
               (unsigned int)&v23,
               (__int64)L"System.StructuredQueryType.AllBitsSet",
               (__int64)&pszDefault);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v19 + 40LL))(v19, v25);
        sub_180008184((__int64 *)&v25);
        if ( v8 >= 0 )
        {
          v25 = 0LL;
          sub_18012B434((volatile signed __int32 **)&v25);
          v8 = sub_18008C148(v11, v10, &v25);
          if ( v8 >= 0 )
          {
            if ( (a2 & 0x80u) != 0 )
            {
              v20 = 0LL;
              sub_180008184(&v20);
              v23 = 19;
              v24 = -2147483638;
              v8 = sub_180556230(a1, (unsigned int)&unk_1806B3428, 1, (unsigned int)&v23, 0LL, (__int64)&pszDefault);
              if ( v8 >= 0 )
                v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v20);
              sub_180008184(&v20);
            }
            if ( v8 >= 0 )
            {
              if ( (a2 & 0x100) != 0 )
              {
                v20 = 0LL;
                sub_180008184(&v20);
                v23 = 19;
                v24 = -1610612724;
                v8 = sub_180556230(a1, (unsigned int)&unk_1806B3428, 1, (unsigned int)&v23, 0LL, (__int64)&pszDefault);
                if ( v8 >= 0 )
                  v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v20);
                sub_180008184(&v20);
              }
              if ( v8 >= 0 )
              {
                if ( (a2 & 0x200) != 0 )
                {
                  v20 = 0LL;
                  sub_180008184(&v20);
                  v23 = 19;
                  v24 = -1610612733;
                  v8 = sub_180556230(a1, (unsigned int)&unk_1806B3428, 1, (unsigned int)&v23, 0LL, (__int64)&pszDefault);
                  if ( v8 >= 0 )
                    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v20);
                  sub_180008184(&v20);
                }
                if ( v8 >= 0 )
                {
                  v21 = 0LL;
                  sub_180008184(&v21);
                  v23 = 19;
                  v24 = 0x10000;
                  v8 = sub_180556230(
                         a1,
                         (unsigned int)&unk_1806A6390,
                         14,
                         (unsigned int)&v23,
                         (__int64)L"System.StructuredQueryType.AllBitsSet",
                         (__int64)&pszDefault);
                  if ( v8 >= 0 )
                  {
                    v20 = 0LL;
                    sub_180008184(&v20);
                    v8 = sub_1805562EC(a1, v21, v12, &v20);
                    if ( v8 >= 0 )
                      v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v20);
                    sub_180008184(&v20);
                  }
                  sub_180008184(&v21);
                  if ( v8 >= 0 )
                  {
                    v21 = 0LL;
                    sub_180008184(&v21);
                    v8 = sub_1805560E4(a1, 1, (_DWORD)v25, v13, (__int64)&v21);
                    if ( v8 >= 0 )
                      v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 40LL))(v19, v21);
                    sub_180008184(&v21);
                  }
                }
              }
            }
          }
          sub_18012B434((volatile signed __int32 **)&v25);
          if ( v8 >= 0 )
          {
            v20 = 0LL;
            sub_180008184(&v20);
            v8 = sub_1805560E4(a1, 0, (_DWORD)v19, v14, (__int64)&v20);
            if ( v8 >= 0 )
            {
              v25 = 0LL;
              sub_18012B434((volatile signed __int32 **)&v25);
              v8 = sub_18008C148(v16, v15, &v25);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v20);
                if ( v8 >= 0 )
                {
                  v8 = sub_180555C70(a1, a2 | 8u, v25);
                  if ( v8 >= 0 )
                  {
                    v21 = 0LL;
                    sub_180008184(&v21);
                    v8 = sub_1805560E4(a1, 1, (_DWORD)v25, v17, (__int64)&v21);
                    if ( v8 >= 0 )
                      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a3 + 40LL))(a3, v21);
                    sub_180008184(&v21);
                  }
                }
              }
              sub_18012B434((volatile signed __int32 **)&v25);
            }
            sub_180008184(&v20);
          }
        }
      }
    }
    sub_180008184(&v22);
  }
  sub_18012B434((volatile signed __int32 **)&v19);
  return (unsigned int)v8;
}
