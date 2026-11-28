/*
 * XREFs of sub_180146A3C @ 0x180146A3C
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E0CC @ 0x18009E0CC (sub_18009E0CC.c)
 *     sub_18009F150 @ 0x18009F150 (sub_18009F150.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180146A3C(RTL_SRWLOCK *a1, int a2, __int64 a3, const RECT *a4, unsigned int a5)
{
  int v8; // esi
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(__int64, unsigned int *); // rdi
  int v11; // eax
  unsigned int v12; // r14d
  __int64 (__fastcall *v13)(__int64, unsigned int, __int64, __int64 *); // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)&rcDst.left = 0LL;
  *(_QWORD *)&rcDst.right = 0LL;
  if ( a2 == 1 )
    CopyRect(&rcDst, a4);
  v20 = 0LL;
  v8 = sub_18009E0CC(a1 + 22, &v20);
  if ( v8 >= 0 )
  {
    v9 = v20;
    v10 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL);
    if ( v10 == sub_18009F360 )
    {
      v11 = sub_18009F360((__int64)v20, &v18);
    }
    else
    {
      v11 = v10((__int64)v20, &v18);
      v9 = v20;
    }
    v8 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      v8 = -2147023728;
      if ( v18 )
      {
        while ( 1 )
        {
          v19 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v9 + 32LL);
          if ( v13 == sub_18009F150 )
            v14 = sub_18009F150((__int64)v9, v12, (__int64)&xmmword_18060B1D8, &v19);
          else
            v14 = v13((__int64)v9, v12, (__int64)&xmmword_18060B1D8, &v19);
          if ( v14 < 0 )
            goto LABEL_15;
          if ( a2 == 1 )
          {
            v15 = (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _QWORD))(*(_QWORD *)v19 + 24LL))(
                    v19,
                    a3,
                    &rcDst,
                    a5);
          }
          else
          {
            if ( a2 != 2 )
              goto LABEL_15;
            v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, a3, a5);
          }
          if ( v15 >= 0 )
            v8 = v15;
LABEL_15:
          v16 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          if ( ++v12 >= v18 )
            break;
          v9 = v20;
        }
      }
    }
  }
  sub_18008C238(&v20);
  return (unsigned int)v8;
}
