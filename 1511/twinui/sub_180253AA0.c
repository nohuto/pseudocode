/*
 * XREFs of sub_180253AA0 @ 0x180253AA0
 * Callers:
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180256040 @ 0x180256040 (sub_180256040.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 *     sub_1802569A0 @ 0x1802569A0 (sub_1802569A0.c)
 *     sub_180256DE0 @ 0x180256DE0 (sub_180256DE0.c)
 */

__int64 __fastcall sub_180253AA0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+30h] BYREF

  v18 = a3;
  v16 = 0LL;
  sub_180008184(&v16);
  v9 = sub_1802569A0(a1, a2, 2LL, &v16);
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    sub_180008184(&v15);
    v9 = sub_18025376C(v10, &v15);
    if ( v9 >= 0 )
    {
      v11 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
      if ( v9 >= 0 )
      {
        do
        {
          if ( v11 >= v18 )
            break;
          v17[0] = 0LL;
          sub_180008184(v17);
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 32LL))(
                 a4,
                 v11,
                 &unk_1806AEA60,
                 v17);
          if ( v9 >= 0 )
            v9 = sub_180256DE0(a1, a5, v17[0], v15);
          sub_180008184(v17);
          ++v11;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 )
          v9 = sub_180256720(v12, L"L", v15, v16);
      }
    }
    sub_180008184(&v15);
    if ( v9 >= 0 )
      v9 = sub_180256040(v13, v16, a6);
  }
  sub_180008184(&v16);
  return (unsigned int)v9;
}
