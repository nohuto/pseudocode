/*
 * XREFs of sub_1800B6E74 @ 0x1800B6E74
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180204710 @ 0x180204710 (sub_180204710.c)
 *     sub_180205768 @ 0x180205768 (sub_180205768.c)
 */

__int64 __fastcall sub_1800B6E74(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  _QWORD *v3; // r14
  __int64 v4; // rdi
  HRESULT v7; // esi
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // [rsp+58h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 24);
  v7 = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v14);
    if ( !v14 )
      goto LABEL_30;
    v9 = *v3;
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, &pv);
    if ( v7 >= 0 )
    {
      if ( (*(_BYTE *)(a2 + 8) & 2) == 0 )
        v7 = sub_180204710(a1, *v3);
      if ( v7 == -2147023598 )
        sub_1800CA7D0(v3);
    }
    CoTaskMemFree(pv);
    if ( v7 >= 0 )
    {
LABEL_30:
      if ( !*(_QWORD *)(a2 + 32)
        || (*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 328LL))(*v3, 5LL)
        || (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 328LL))(*v3, 0LL) )
      {
        pv = 0LL;
        sub_1800CA7D0(&pv);
        v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_18060F628, &pv);
        if ( v7 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)pv + 56LL))(pv, *v3, 1LL);
          v7 = v10;
          if ( v10 < 0 )
          {
            if ( v10 != -2147024891 )
            {
              v12 = *(_QWORD *)(a2 + 32);
              if ( v12 )
              {
                if ( v10 == -2147023598 )
                {
                  v7 = 0;
                  (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 24LL))(
                    v12,
                    0x200000LL,
                    0x200000LL);
                }
                else if ( v10 == -2147019873 )
                {
                  v7 = 0;
                }
              }
              else
              {
                if ( v10 == -2147023598 )
                  v2 = 0x200000;
                sub_180008184((__int64 *)(a2 + 32));
                v7 = sub_180205768(*v3, v2, v13, a2 + 32);
              }
            }
          }
          else
          {
            v11 = *(_QWORD *)(a2 + 32);
            if ( v11 )
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 0x1000000LL, 0x1000000LL);
          }
        }
        sub_1800CA7D0(&pv);
      }
    }
  }
  return (unsigned int)v7;
}
