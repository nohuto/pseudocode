/*
 * XREFs of sub_180554E1C @ 0x180554E1C
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805560E4 @ 0x1805560E4 (sub_1805560E4.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 *     sub_1805562EC @ 0x1805562EC (sub_1805562EC.c)
 *     sub_180556450 @ 0x180556450 (sub_180556450.c)
 */

__int64 __fastcall sub_180554E1C(__int64 a1, __int64 a2, char a3, volatile signed __int32 *a4)
{
  int v5; // r12d
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // si
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdi
  void *v13; // r15
  void *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  void *v20; // rdx
  int v21; // r9d
  int v22; // r9d
  int v23; // r9d
  int v24; // r9d
  volatile signed __int32 *v26; // [rsp+40h] [rbp-49h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-41h] BYREF
  __int64 v28; // [rsp+50h] [rbp-39h] BYREF
  void *v29; // [rsp+58h] [rbp-31h] BYREF
  volatile signed __int32 *v30; // [rsp+60h] [rbp-29h] BYREF
  void *v31; // [rsp+68h] [rbp-21h] BYREF
  volatile signed __int32 *v32; // [rsp+70h] [rbp-19h] BYREF
  __int16 v33; // [rsp+78h] [rbp-11h] BYREF
  int v34; // [rsp+80h] [rbp-9h]
  volatile signed __int32 *v35; // [rsp+90h] [rbp+7h] BYREF
  __int16 v36; // [rsp+98h] [rbp+Fh] BYREF
  int v37; // [rsp+A0h] [rbp+17h]

  v31 = 0LL;
  v5 = a2;
  v32 = 0LL;
  v7 = 0;
  if ( (_DWORD)a2 != 1 )
  {
    v26 = a4;
    v10 = 2;
    sub_180007414(&v26);
    v11 = &v26;
    goto LABEL_9;
  }
  v7 = sub_18008C148(a1, a2, &v31);
  if ( v7 >= 0 )
  {
    v26 = 0LL;
    v33 = 19;
    v34 = 0x10000;
    v7 = sub_180556230(
           a1,
           (unsigned int)&unk_1806A6390,
           v5 + 13,
           (unsigned int)&v33,
           (__int64)L"System.StructuredQueryType.AllBitsSet",
           (__int64)&pszDefault);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *))(*(_QWORD *)v31 + 40LL))(v31, v26);
      if ( v7 >= 0 )
        v7 = sub_18008C148(v9, v8, (void **)&v32);
    }
    sub_180008184((__int64 *)&v26);
    if ( v7 >= 0 )
    {
      v27 = v32;
      v10 = 1;
      sub_180007414(&v27);
      v11 = &v27;
LABEL_9:
      v12 = *v11;
      v35 = *v11;
      *v11 = 0LL;
      if ( (v10 & 2) != 0 )
      {
        v10 &= ~2u;
        sub_18012B434(&v26);
      }
      if ( (v10 & 1) != 0 )
        sub_18012B434(&v27);
      v30 = v12;
      sub_180007414(&v30);
      v29 = 0LL;
      v13 = &unk_1806A6CB0;
      if ( (a3 & 0x42) != 0 || (unsigned __int8)sub_180556450(a1) )
      {
        v26 = 0LL;
        v36 = 19;
        v37 = 0x400000;
        v14 = &unk_1806A6CB0;
        if ( v5 != 1 )
          v14 = &unk_1806A6390;
        sub_180008184((__int64 *)&v26);
        v7 = sub_180556230(
               a1,
               (_DWORD)v14,
               14,
               (unsigned int)&v36,
               (__int64)L"System.StructuredQueryType.AllBitsSet",
               (__int64)&pszDefault);
        if ( v7 >= 0 )
        {
          v27 = 0LL;
          sub_180008184((__int64 *)&v27);
          v7 = sub_1805562EC(a1, v26, v15, &v27);
          if ( v7 >= 0 )
          {
            sub_18012B434((volatile signed __int32 **)&v29);
            v7 = sub_18008C148(v17, v16, &v29);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *))(*(_QWORD *)v29 + 40LL))(v29, v27);
              if ( v7 >= 0 )
              {
                sub_18012B434(&v30);
                v7 = sub_18008C148(v19, v18, (void **)&v30);
              }
            }
          }
          sub_180008184((__int64 *)&v27);
        }
        sub_180008184((__int64 *)&v26);
      }
      v28 = 0LL;
      v33 = 19;
      v34 = 805306368;
      if ( v7 >= 0 )
      {
        v20 = &unk_1806A6CB0;
        if ( v5 != 1 )
          v20 = &unk_1806A6390;
        v7 = sub_180556230(
               a1,
               (_DWORD)v20,
               14,
               (unsigned int)&v33,
               (__int64)L"System.StructuredQueryType.AllBitsSet",
               (__int64)&pszDefault);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v30 + 40LL))(v30, v28);
          if ( v7 >= 0 )
          {
            v26 = 0LL;
            v34 = 545259520;
            if ( v5 != 1 )
              v13 = &unk_1806A6390;
            v7 = sub_180556230(
                   a1,
                   (_DWORD)v13,
                   14,
                   (unsigned int)&v33,
                   (__int64)L"System.StructuredQueryType.AllBitsSet",
                   (__int64)&pszDefault);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v30 + 40LL))(
                     v30,
                     v26);
            sub_180008184((__int64 *)&v26);
            if ( v7 >= 0 && v29 )
            {
              v27 = 0LL;
              sub_180008184((__int64 *)&v27);
              v7 = sub_1805560E4(a1, 1, (_DWORD)v30, v21, (__int64)&v27);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *))(*(_QWORD *)v29 + 40LL))(v29, v27);
                if ( v7 >= 0 )
                {
                  v26 = 0LL;
                  sub_180008184((__int64 *)&v26);
                  v7 = sub_1805560E4(a1, 0, (_DWORD)v29, v22, (__int64)&v26);
                  if ( v7 >= 0 )
                    v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v12 + 40LL))(
                           v12,
                           v26);
                  sub_180008184((__int64 *)&v26);
                }
              }
              sub_180008184((__int64 *)&v27);
            }
          }
        }
      }
      sub_180008184(&v28);
      sub_18012B434((volatile signed __int32 **)&v29);
      sub_18012B434(&v30);
      sub_18012B434(&v35);
      if ( v7 >= 0 && v5 == 1 )
      {
        v26 = 0LL;
        v7 = sub_1805560E4(a1, 1, (_DWORD)v32, v23, (__int64)&v26);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, volatile signed __int32 *))(*(_QWORD *)v31 + 40LL))(v31, v26);
          if ( v7 >= 0 )
          {
            v28 = 0LL;
            v7 = sub_1805560E4(a1, 0, (_DWORD)v31, v24, (__int64)&v28);
            if ( v7 >= 0 )
              v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a4 + 40LL))(a4, v28);
            sub_180008184(&v28);
          }
        }
        sub_180008184((__int64 *)&v26);
      }
    }
  }
  sub_18012B434(&v32);
  sub_18012B434((volatile signed __int32 **)&v31);
  return (unsigned int)v7;
}
