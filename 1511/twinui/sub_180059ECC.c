/*
 * XREFs of sub_180059ECC @ 0x180059ECC
 * Callers:
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004BCAC @ 0x18004BCAC (sub_18004BCAC.c)
 *     sub_1800598D8 @ 0x1800598D8 (sub_1800598D8.c)
 *     sub_180059A44 @ 0x180059A44 (sub_180059A44.c)
 *     sub_180059CB0 @ 0x180059CB0 (sub_180059CB0.c)
 *     sub_180059D54 @ 0x180059D54 (sub_180059D54.c)
 *     sub_18005A238 @ 0x18005A238 (sub_18005A238.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18005A61C @ 0x18005A61C (sub_18005A61C.c)
 *     sub_18005AB58 @ 0x18005AB58 (sub_18005AB58.c)
 *     sub_18005AB88 @ 0x18005AB88 (sub_18005AB88.c)
 *     sub_18005ABB4 @ 0x18005ABB4 (sub_18005ABB4.c)
 *     sub_18005ACA0 @ 0x18005ACA0 (sub_18005ACA0.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180059ECC(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r15
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // rsi
  __int64 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // r8
  int v16; // eax
  __int64 *v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 i; // rdi
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 *v26; // rdi
  __int64 v28; // rdi
  char v29[8]; // [rsp+30h] [rbp-99h] BYREF
  __int64 v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-89h] BYREF
  __int64 v32; // [rsp+48h] [rbp-81h] BYREF
  __int64 v33; // [rsp+50h] [rbp-79h] BYREF
  HANDLE MutexW; // [rsp+58h] [rbp-71h] BYREF
  __int64 *v35; // [rsp+60h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-61h]
  __int64 v37; // [rsp+70h] [rbp-59h]
  __int64 v38; // [rsp+78h] [rbp-51h]
  __int64 v39[4]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v40[4]; // [rsp+A0h] [rbp-29h] BYREF
  HSTRING string; // [rsp+C0h] [rbp-9h] BYREF

  v3 = (_QWORD *)(a1 + 32);
  sub_18005A238(a1 + 32);
  v7 = sub_1800C58B0(a1 + 72, a2, -1LL);
  if ( v7 >= 0 )
  {
    v7 = sub_180059D54(a1, (FILETIME *)(a1 + 96));
    if ( v7 >= 0 )
    {
      v7 = sub_18004BCAC(
             HKEY_CURRENT_USER,
             (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *(_QWORD *)(a1 + 72),
             1,
             (PFILETIME)(a1 + 104));
      if ( v7 >= 0 )
      {
        sub_180059CB0(a1);
        v32 = 0LL;
        sub_18005ACA0(&string, L"Windows.Foundation.ExtensionCatalog");
        v7 = sub_18005ABB4(string, &v32);
        if ( v7 >= 0 )
        {
          v31 = 0LL;
          if ( a3 )
          {
            v8 = v32;
            sub_180008184((__int64 *)&v31);
            sub_1800B37D4(v40, a3);
            v9 = v40[0];
            sub_1800B37D4(v39, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 **))(*(_QWORD *)v8 + 56LL))(
                    v8,
                    v39[0],
                    v9,
                    &v31);
          }
          else
          {
            v28 = v32;
            sub_180008184((__int64 *)&v31);
            sub_1800B37D4(&v35, a2);
            v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v28 + 48LL))(v28, v35, &v31);
          }
          v7 = v10;
          if ( v10 >= 0 )
          {
            v11 = 0LL;
            v37 = 0LL;
            v12 = 0LL;
            v38 = 0LL;
            v29[0] = 0;
            v13 = *v31;
            v35 = 0LL;
            v36 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, char *))(v13 + 56))(v31, v29) >= 0 )
            {
              do
              {
                if ( !v29[0] )
                  break;
                v30 = 0LL;
                v14 = (__int64)v31;
                sub_180008184(&v30);
                if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v30) >= 0 )
                {
                  if ( v11 != v38 || (v16 = sub_180005014(&v35, v11 + 1, v15), v11 = v36, v12 = v35, v16 >= 0) )
                  {
                    v36 = ++v11;
                    v17 = &v12[v11 - 1];
                    if ( v17 )
                    {
                      *v17 = v30;
                      sub_180007414(v17);
                    }
                  }
                }
                v18 = (*(__int64 (__fastcall **)(__int64 *, char *))(*v31 + 64))(v31, v29);
                sub_180008184(&v30);
              }
              while ( v18 >= 0 );
            }
            v33 = 0LL;
            sub_18005A61C(&v33);
            sub_1800B37D4(v39, a2);
            v7 = sub_1800598D8(v19, v39[0], v20, &v33);
            if ( v7 >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              v7 = sub_18005AB58(&MutexW);
              if ( v7 >= 0 )
              {
                for ( i = 0LL; i < v11; ++i )
                {
                  v30 = 0LL;
                  sub_18005A290(&v30);
                  if ( (int)sub_180059A44(v12[i], v33, v22, &v30) >= 0 )
                  {
                    v24 = v3[1];
                    if ( v24 != v3[3] || (int)sub_180005014(v3, v24 + 1, v23) >= 0 )
                    {
                      v25 = (_QWORD *)(*v3 + 8 * v3[1]++);
                      if ( v25 )
                      {
                        *v25 = v30;
                        sub_180007414(v25);
                      }
                    }
                  }
                  sub_18005A290(&v30);
                }
              }
              sub_18005AB88(&MutexW);
            }
            sub_18005A61C(&v33);
            if ( v12 )
            {
              if ( v11 )
              {
                v26 = v12;
                do
                {
                  sub_180008184(v26++);
                  --v11;
                }
                while ( v11 );
              }
              CoTaskMemFree(v12);
            }
          }
          sub_180008184((__int64 *)&v31);
        }
        sub_180008184(&v32);
      }
    }
  }
  return (unsigned int)v7;
}
