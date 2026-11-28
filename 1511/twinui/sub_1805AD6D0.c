/*
 * XREFs of sub_1805AD6D0 @ 0x1805AD6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805AC030 @ 0x1805AC030 (sub_1805AC030.c)
 *     sub_1805AD214 @ 0x1805AD214 (sub_1805AD214.c)
 *     sub_1805AFC7C @ 0x1805AFC7C (sub_1805AFC7C.c)
 *     sub_1805AFD44 @ 0x1805AFD44 (sub_1805AFD44.c)
 */

__int64 __fastcall sub_1805AD6D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  int v11; // ebx
  BOOL v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // rax
  unsigned int v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-38h] BYREF
  unsigned int *v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  unsigned int *v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a2;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v23 = 0;
    v18 = 0LL;
    v17 = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 56LL))(
            v5,
            a2,
            0LL,
            &v25);
    if ( v23 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 48);
      sub_180008184(&v18);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v25, &v18);
      v23 = v7;
      if ( v7 >= 0 )
      {
        if ( !a3 )
          goto LABEL_7;
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 56LL))(
                *(_QWORD *)(a1 + 80),
                *a3,
                0LL,
                &v16);
        if ( v23 >= 0 )
        {
          v8 = *(_QWORD *)(a1 + 48);
          sub_180008184(&v17);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, v16, &v17);
          v23 = v7;
LABEL_7:
          if ( v7 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 32LL))(
                   *(_QWORD *)(a1 + 64),
                   v18,
                   v17);
            if ( v9 == -2147483638 )
              v9 = 0;
            v23 = v9;
            if ( v9 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
              if ( v10 == -2147483638 )
                v10 = 0;
              v23 = v10;
              if ( v10 >= 0 )
              {
                v23 = sub_1805AFD44(a1, a3, &v16);
                v11 = v23;
                if ( v23 >= 0 )
                {
                  if ( (int)sub_1805AD214(a1 + 120, (__int64)&v16) < 0 )
                  {
                    *(_QWORD *)&v19 = -1LL;
                    *((_QWORD *)&v19 + 1) = 1LL;
                    v11 = sub_1805AFC7C(a1 + 120, 1LL, &v16, &v19);
                    v23 = v11;
                  }
                  if ( v11 >= 0 )
                  {
                    v12 = 1;
                    *(_QWORD *)&v19 = &v23;
                    *((_QWORD *)&v19 + 1) = &v24;
                    v20 = &v16;
                    v22 = &v16;
                    v21 = v19;
                    if ( *(_QWORD *)(a1 + 104) )
                    {
                      v13 = 0;
                      do
                      {
                        if ( v13 >= *(_DWORD *)(a1 + 92) )
                          break;
                        v14 = *(_QWORD *)(a1 + 104);
                        if ( *(_DWORD *)(v14 + 24LL * v13) == 1 )
                          v12 = sub_1805AC030((__int64)&v21, v14 + 8 + 24LL * v13, (_QWORD *)(v14 + 16 + 24LL * v13));
                        ++v13;
                      }
                      while ( v12 );
                      v11 = v23;
                    }
                    if ( v11 >= 0 )
                      *(_QWORD *)(a1 + 200) = GetTickCount64();
                  }
                }
              }
            }
          }
        }
      }
    }
    sub_180008184(&v17);
    sub_180008184(&v18);
    return (unsigned int)v23;
  }
  return 2147549183LL;
}
