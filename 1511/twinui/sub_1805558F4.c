/*
 * XREFs of sub_1805558F4 @ 0x1805558F4
 * Callers:
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 *     sub_1805560E4 @ 0x1805560E4 (sub_1805560E4.c)
 *     sub_180556230 @ 0x180556230 (sub_180556230.c)
 *     sub_180556450 @ 0x180556450 (sub_180556450.c)
 */

__int64 __fastcall sub_1805558F4(__int64 a1, __int64 a2, __int16 a3, __int64 a4)
{
  unsigned int v6; // r14d
  int v8; // ebx
  int v9; // r9d
  void *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // r9d
  void *v15; // [rsp+40h] [rbp-40h] BYREF
  void *v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  __int16 v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+70h] [rbp-10h]

  v15 = 0LL;
  v6 = a2;
  v8 = sub_18008C148(a1, a2, &v15);
  if ( v8 >= 0 )
  {
    if ( v6 == 1 )
    {
      v16 = 0LL;
      v20 = 19;
      v21 = 0x10000;
      v8 = sub_180556230(
             a1,
             (unsigned int)&unk_1806A6390,
             14,
             (unsigned int)&v20,
             (__int64)L"System.StructuredQueryType.AllBitsSet",
             (__int64)&pszDefault);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v15 + 40LL))(v15, v16);
      sub_180008184((__int64 *)&v16);
    }
    if ( v8 >= 0 )
    {
      if ( (unsigned __int8)sub_180556450(a1) )
        v8 = sub_180555D70(a1, v6, v15);
      if ( v8 >= 0 )
      {
        if ( (a3 & 0x400) == 0 )
        {
          v16 = 0LL;
          v10 = &unk_1806A6CB0;
          v21 = 0x400000;
          v20 = 19;
          if ( v6 != 1 )
            v10 = &unk_1806A6390;
          v8 = sub_180556230(
                 a1,
                 (_DWORD)v10,
                 14,
                 (unsigned int)&v20,
                 (__int64)L"System.StructuredQueryType.AnyBitsSet",
                 (__int64)&pszDefault);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v15 + 40LL))(v15, v16);
          sub_180008184((__int64 *)&v16);
        }
        if ( v8 >= 0 )
        {
          v16 = 0LL;
          v8 = sub_1805560E4(a1, 0, (_DWORD)v15, v9, (__int64)&v16);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a4 + 40LL))(a4, v16);
          sub_180008184((__int64 *)&v16);
          if ( v8 >= 0 && v6 == 1 )
          {
            v16 = 0LL;
            v8 = sub_18008C148(v12, v11, &v16);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              v20 = 19;
              v21 = 0x10000;
              v8 = sub_180556230(
                     a1,
                     (unsigned int)&unk_1806A6390,
                     14,
                     (unsigned int)&v20,
                     (__int64)L"System.StructuredQueryType.AllBitsSet",
                     (__int64)&pszDefault);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 40LL))(v16, v19);
                if ( v8 >= 0 )
                {
                  v18 = 0LL;
                  v21 = 0x8000000;
                  v8 = sub_180556230(
                         a1,
                         (unsigned int)&unk_1806A6CB0,
                         14,
                         (unsigned int)&v20,
                         (__int64)L"System.StructuredQueryType.AllBitsSet",
                         (__int64)&pszDefault);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v16 + 40LL))(v16, v18);
                    if ( v8 >= 0 )
                    {
                      v17 = 0LL;
                      v8 = sub_1805560E4(a1, 0, (_DWORD)v16, v13, (__int64)&v17);
                      if ( v8 >= 0 )
                        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 40LL))(a4, v17);
                      sub_180008184(&v17);
                    }
                  }
                  sub_180008184(&v18);
                }
              }
              sub_180008184(&v19);
            }
            sub_18012B434((volatile signed __int32 **)&v16);
          }
        }
      }
    }
  }
  sub_18012B434((volatile signed __int32 **)&v15);
  return (unsigned int)v8;
}
