/*
 * XREFs of sub_1804B546C @ 0x1804B546C
 * Callers:
 *     sub_1804AE274 @ 0x1804AE274 (sub_1804AE274.c)
 *     sub_1804AE5F8 @ 0x1804AE5F8 (sub_1804AE5F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     _Cnd_register_at_thread_exit_1 @ 0x1804AEBB8 (_Cnd_register_at_thread_exit_1.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 *     sub_1805CE3E0 @ 0x1805CE3E0 (sub_1805CE3E0.c)
 */

__int64 __fastcall sub_1804B546C(__int64 a1, _QWORD *a2, unsigned int *a3, bool *a4)
{
  unsigned int *v5; // rbx
  _QWORD *v6; // rdi
  unsigned int v8; // r15d
  int v9; // esi
  _QWORD *v10; // r12
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  unsigned int i; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v24[3]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD Parameter[3]; // [rsp+58h] [rbp-18h] BYREF
  _QWORD *v28; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  v28 = 0LL;
  v8 = 0;
  if ( is_mul_ok(8uLL, 8uLL) )
  {
    v9 = sub_18004A584(8LL, 1, 0x40uLL, (void **)&v28);
    if ( v9 >= 0 )
    {
      v10 = v28;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        sub_1804B48A4(Parameter);
        v11 = *(_QWORD *)(a1 + 24);
        v22 = 0LL;
        if ( (int)TWINAPI_11(v11, &unk_1806A6518, &unk_1806D1820, &v22) >= 0 )
        {
          v9 = 0;
          if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22) >= 0 )
          {
            pv = 0LL;
            LODWORD(v28) = 0;
            v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD **, int *))(*(_QWORD *)v22 + 32LL))(
                    v22,
                    &pv,
                    &v28,
                    &v20);
            sub_18013F888((__int64)Parameter);
            if ( v12 >= 0 )
            {
              if ( a4 )
                *a4 = v20 != 0;
              Cnd_register_at_thread_exit_1(*(_Cnd_t *)(a1 + 176), *(_Mtx_t *)(a1 + 72), (int *)pv);
              for ( i = 0; i < (unsigned int)v28; ++i )
              {
                if ( v8 >= 8 )
                  break;
                if ( (qword_18075F640 & 8) != 0 )
                  sub_1800E847C(v13, &stru_18065B0D0, *((const wchar_t **)pv + 2 * i));
                v24[2] = -1LL;
                v24[1] = -1LL;
                v15 = *((unsigned int *)pv + 4 * i + 2);
                v16 = *(_QWORD *)(a1 + 24);
                v24[0] = *((_QWORD *)pv + 2 * i);
                if ( (int)sub_1805CE3E0(v16, v15, v24[0], &v23) >= 0 )
                {
                  v17 = v8++;
                  v10[v17] = v23;
                }
                sub_1800C57DC((__int64)v24);
              }
            }
            v18 = pv;
            pv = 0LL;
            CoTaskMemFree(v18);
          }
          v6 = a2;
          v5 = a3;
        }
        sub_180008184(&v22);
        sub_18013F888((__int64)Parameter);
      }
      *v6 = v10;
      *v5 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
