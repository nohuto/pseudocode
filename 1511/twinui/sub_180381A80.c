/*
 * XREFs of sub_180381A80 @ 0x180381A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_180376EFC @ 0x180376EFC (sub_180376EFC.c)
 *     sub_1803830F0 @ 0x1803830F0 (sub_1803830F0.c)
 *     sub_18038344C @ 0x18038344C (sub_18038344C.c)
 *     sub_180383844 @ 0x180383844 (sub_180383844.c)
 */

__int64 __fastcall sub_180381A80(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8)
{
  int v8; // esi
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  v8 = 0;
  if ( a8 < 0 )
  {
    if ( (qword_18075F640 & 0x400) != 0 )
      sub_180374608(a1, &stru_180658B80, a3, 0, a8);
  }
  else
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_180050F78(a1, &stru_18065A640, a3, 0);
    if ( !sub_180376EFC((__int64)a3, a4) )
    {
      v17 = 0LL;
      sub_180008184(&v17);
      v8 = sub_18038344C(a2, a4, *(_DWORD *)(a1 + 56), (unsigned int)&v18, (__int64)&v17);
      if ( v8 >= 0 )
      {
        v16 = 0LL;
        sub_180008184(&v16);
        v13 = 0LL;
        v16 = 0LL;
        v8 = -2147418113;
        if ( Context )
        {
          v14 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v16);
          v13 = v16;
          v8 = v14;
        }
        if ( v8 >= 0 )
        {
          v19 = 0LL;
          sub_180008184(&v19);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 64LL))(v13, &v19);
          if ( v8 >= 0 )
          {
            v8 = sub_180383844(v19, a3, a4, &a8);
            if ( v8 >= 0 )
              v8 = sub_1803830F0(v19, a8, v17, a4, v18, a7, a6, a2);
          }
          sub_180008184(&v19);
        }
        sub_180008184(&v16);
      }
      sub_180008184(&v17);
    }
  }
  (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)(a1 + 40) + 56LL))(*(_QWORD *)(a1 + 40), a3);
  return (unsigned int)v8;
}
