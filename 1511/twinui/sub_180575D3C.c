/*
 * XREFs of sub_180575D3C @ 0x180575D3C
 * Callers:
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_180575CC4 @ 0x180575CC4 (sub_180575CC4.c)
 */

__int64 __fastcall sub_180575D3C(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  int i; // esi
  unsigned int v5; // r15d
  volatile signed __int32 *v6; // rdi
  int v7; // eax
  IMalloc_vtbl *v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 *v11; // rbx
  __int64 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+98h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  i = SHGetKnownFolderItem(&kfid, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F5EB8, &ppv);
  if ( i >= 0 )
  {
    v15 = 0LL;
    sub_1800CE624(&v15);
    i = (**a1)(a1, &unk_1805FE970, &v15);
    if ( i >= 0 )
    {
      v18 = 0LL;
      sub_18008C238(&v18);
      i = (**a1)(a1, dword_1805EF050, (__int64 *)&v18);
      if ( i >= 0 )
      {
        v5 = 0;
        for ( i = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v18 + 24LL))(
                    v18,
                    &v17); i >= 0; ++v5 )
        {
          if ( v5 >= v17 )
            break;
          v14 = 0LL;
          v6 = v18;
          sub_18005A290(&v14);
          i = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 32LL))(
                v6,
                v5,
                &unk_180611F30,
                &v14);
          if ( i >= 0 )
          {
            v13 = 0LL;
            sub_180008184((__int64 *)&v13);
            v7 = sub_180575CC4(v14, (IShellItem *)ppv, &v13);
            if ( v7 < 0 )
            {
              if ( v7 == -2147023728 )
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, 1LL);
            }
            else
            {
              v9 = a2[1];
              i = 0;
              if ( v9 != a2[3] || (i = sub_18051ECDC((__int64)a2, v9 + 1, v8), i >= 0) )
              {
                v10 = (_QWORD *)(*a2 + 8 * a2[1]++);
                if ( v10 )
                {
                  v11 = v13;
                  *v10 = v13;
                  if ( v11 )
                    (*(void (__fastcall **)(__int64 *))(*v11 + 8))(v11);
                }
              }
            }
            sub_180008184((__int64 *)&v13);
          }
          sub_18005A290(&v14);
        }
      }
      sub_18008C238(&v18);
    }
    sub_1800CE624(&v15);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)i;
}
