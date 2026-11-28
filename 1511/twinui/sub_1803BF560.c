/*
 * XREFs of sub_1803BF560 @ 0x1803BF560
 * Callers:
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BA674 @ 0x1803BA674 (sub_1803BA674.c)
 *     sub_1803BEDB8 @ 0x1803BEDB8 (sub_1803BEDB8.c)
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 */

bool __fastcall sub_1803BF560(__int64 a1, __int64 a2)
{
  bool v3; // r13
  _QWORD *v5; // r12
  __int64 *v6; // r15
  __int64 v7; // rdi
  int v8; // eax
  char v9; // si
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // esi
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  int v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0;
  if ( (unsigned __int8)sub_1803BF8F8(a1) )
  {
    v5 = (_QWORD *)(a1 + 744);
    if ( *(_QWORD *)(a1 + 744) )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        v6 = (__int64 *)(a1 + 752);
        if ( *(_QWORD *)(a1 + 752) )
        {
          v17 = 0LL;
          sub_180008184(&v17);
          if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))a2)(a2, dword_180621E48, &v17) < 0 )
          {
LABEL_38:
            sub_180008184(&v17);
            return v3;
          }
          v7 = v17;
          v24 = 0LL;
          sub_180008184(&v24);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v24) < 0
            || (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v5 + 48LL))(*v5, v24, &v23) < 0
            || v23 )
          {
            goto LABEL_37;
          }
          v8 = *(_DWORD *)(a1 + 832);
          if ( v8 != 3 )
          {
            if ( v8 == 4 )
              goto LABEL_16;
            if ( v8 <= 4 )
              goto LABEL_37;
            if ( v8 <= 6 )
              goto LABEL_15;
            if ( v8 != 7 )
            {
              if ( v8 == 8 )
              {
LABEL_15:
                v9 = 1;
                if ( (*(_BYTE *)(a1 + 836) & 0x10) == 0 )
                {
LABEL_18:
                  v20 = 0LL;
                  v16 = 0LL;
                  v10 = v17;
                  sub_180008184(&v16);
                  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v16) >= 0 )
                  {
                    v18 = 0LL;
                    if ( (int)sub_1803BA674(&v16, &v18) >= 0 )
                    {
                      v11 = v18;
                      sub_180008184(&v20);
                      (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v11 + 40LL))(
                        v11,
                        &unk_1806B7558,
                        &v20);
                    }
                    sub_180008184(&v18);
                  }
                  v19 = 0LL;
                  sub_180008184(&v19);
                  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                         a2,
                         &stru_180612478,
                         &v19) >= 0 )
                  {
                    if ( (v9 & 2) != 0 )
                    {
                      v18 = 0LL;
                      v21 = 0LL;
                      if ( (int)sub_1803BA674((_QWORD *)(a1 + 752), &v21) >= 0 )
                      {
                        v12 = v21;
                        sub_180008184(&v18);
                        if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v12 + 40LL))(
                               v12,
                               &unk_1806B7558,
                               &v18) >= 0
                          && v18 == v20 )
                        {
                          v3 = (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 160LL))(v20, v24, *v5) >= 0;
                        }
                      }
                      sub_180008184(&v21);
                      sub_180008184(&v18);
                    }
                    else
                    {
                      v3 = 1;
                    }
                    if ( v3 )
                    {
                      v13 = *(_DWORD *)(a1 + 864);
                      if ( v13 )
                      {
                        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 104LL))(*v5, v13);
                        *(_DWORD *)(a1 + 864) = 0;
                      }
                      sub_180008184((__int64 *)(a1 + 744));
                      sub_180008184((__int64 *)(a1 + 752));
                      sub_180008184((__int64 *)(a1 + 736));
                      sub_180006C98((__int64 *)(a1 + 744), &v24);
                      v14 = v16;
                      if ( *v6 != v16 )
                      {
                        v21 = v16;
                        sub_180007414(&v21);
                        v21 = *v6;
                        *v6 = v14;
                        sub_180008184(&v21);
                      }
                      sub_180006C98((__int64 *)(a1 + 736), &v19);
                      sub_1803BEDB8(a1);
                    }
                  }
                  sub_180008184(&v19);
                  sub_180008184(&v16);
                  sub_180008184(&v20);
                  goto LABEL_37;
                }
LABEL_16:
                v9 = 3;
                goto LABEL_18;
              }
LABEL_37:
              sub_180008184(&v24);
              goto LABEL_38;
            }
          }
          v9 = 1;
          goto LABEL_18;
        }
      }
    }
  }
  return v3;
}
