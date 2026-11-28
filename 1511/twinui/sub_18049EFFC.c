/*
 * XREFs of sub_18049EFFC @ 0x18049EFFC
 * Callers:
 *     sub_18049DC9C @ 0x18049DC9C (sub_18049DC9C.c)
 *     sub_18049DD40 @ 0x18049DD40 (sub_18049DD40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049F124 @ 0x18049F124 (sub_18049F124.c)
 */

__int64 __fastcall sub_18049EFFC(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  void *v3; // rbx
  __int64 v5; // rax
  int v6; // esi
  unsigned int v7; // r14d
  char *v8; // r12
  unsigned int i; // r15d
  unsigned int v11; // [rsp+70h] [rbp+48h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+50h]
  unsigned int *v13; // [rsp+80h] [rbp+58h]
  char *v14; // [rsp+88h] [rbp+60h] BYREF

  v13 = a3;
  v12 = a2;
  v3 = 0LL;
  *a2 = 0LL;
  v5 = *a1;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v5 + 24))(a1, &v11);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v11, 0x40uLL) )
    {
      v6 = sub_18004A584(v11, 1, (unsigned __int64)v11 << 6, (void **)&v14);
      if ( v6 < 0 )
      {
        v3 = v14;
      }
      else
      {
        v7 = 0;
        v8 = v14;
        for ( i = 0; i < v11; ++i )
        {
          v14 = 0LL;
          sub_180008184((__int64 *)&v14);
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, char **))(*a1 + 32))(a1, i, &unk_1806CFA00, &v14) >= 0
            && (int)sub_18049F124(v14, &v8[64 * (unsigned __int64)v7]) >= 0 )
          {
            ++v7;
          }
          sub_180008184((__int64 *)&v14);
        }
        *v12 = v8;
        *v13 = v7;
      }
    }
    else
    {
      v6 = -2147024362;
    }
    CoTaskMemFree(v3);
  }
  return (unsigned int)v6;
}
