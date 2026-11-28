/*
 * XREFs of sub_180502B54 @ 0x180502B54
 * Callers:
 *     sub_1804FF4A4 @ 0x1804FF4A4 (sub_1804FF4A4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180215B8C @ 0x180215B8C (sub_180215B8C.c)
 *     sub_180216314 @ 0x180216314 (sub_180216314.c)
 *     sub_1802163A8 @ 0x1802163A8 (sub_1802163A8.c)
 *     sub_18021643C @ 0x18021643C (sub_18021643C.c)
 *     sub_1805027F4 @ 0x1805027F4 (sub_1805027F4.c)
 */

__int64 __fastcall sub_180502B54(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, bool *a5)
{
  __int64 *v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-51h] BYREF
  __int64 v14; // [rsp+38h] [rbp-49h]
  __int64 v15; // [rsp+40h] [rbp-41h]
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-31h]
  __int64 v18; // [rsp+58h] [rbp-29h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+60h] [rbp-21h] BYREF
  const WCHAR *v20[3]; // [rsp+68h] [rbp-19h] BYREF
  const WCHAR *v21[10]; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v23; // [rsp+E8h] [rbp+67h] BYREF

  v23 = a2;
  sub_1800C6098(a1 + 64, (__int64)&v19);
  v8 = (__int64 *)(a1 + 104);
  v22 = 1;
  v9 = sub_180215B8C((__int64 *)(a1 + 104), &v23, &v22);
  sub_18014542C(&v19);
  if ( v9 >= 0 )
  {
    memset(v21, 0, 24);
    v9 = sub_1801EF84C((__int64)v21, (HMODULE)&_ImageBase, 996LL);
    if ( v9 >= 0 )
    {
      v9 = sub_1802163A8(*v8, v21[0]);
      if ( v9 >= 0 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        sub_1800C57DC((__int64)&v13);
        v10 = *a4;
        v14 = -1LL;
        v15 = -1LL;
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v10 + 40))(a4, 2148007937LL, &v13);
        if ( v9 >= 0 )
        {
          v16 = 0LL;
          v17 = 0LL;
          v18 = 0LL;
          sub_1800C57DC((__int64)&v16);
          v11 = *a3;
          v17 = -1LL;
          v18 = -1LL;
          v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v11 + 40))(a3, 2148007937LL, &v16);
          if ( v9 >= 0 )
          {
            memset(v20, 0, sizeof(v20));
            v9 = sub_1801EF84C((__int64)v20, (HMODULE)&_ImageBase, 1000LL, v13, v16);
            if ( v9 >= 0 )
            {
              v9 = sub_180216314(*v8, v20[0]);
              if ( v9 >= 0 )
              {
                v9 = sub_1805027F4(a1);
                if ( v9 >= 0 )
                {
                  v9 = sub_18021643C(*v8);
                  if ( v9 >= 0 )
                    *a5 = *(_DWORD *)(*v8 + 40) == 998;
                }
              }
            }
            sub_1800C57DC((__int64)v20);
          }
          sub_1800C57DC((__int64)&v16);
        }
        sub_1800C57DC((__int64)&v13);
      }
    }
    sub_1800C57DC((__int64)v21);
  }
  return (unsigned int)v9;
}
