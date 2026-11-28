/*
 * XREFs of sub_18025654C @ 0x18025654C
 * Callers:
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_180257420 @ 0x180257420 (sub_180257420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025376C @ 0x18025376C (sub_18025376C.c)
 *     sub_180256264 @ 0x180256264 (sub_180256264.c)
 *     sub_180256720 @ 0x180256720 (sub_180256720.c)
 */

__int64 __fastcall sub_18025654C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+38h] BYREF

  v12 = 0LL;
  sub_180008184((__int64 *)&v12);
  v7 = sub_18025376C(v6, &v12);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        v10 = v14;
        if ( v8 >= v14 )
          break;
        v13 = 0LL;
        sub_180008184((__int64 *)&v13);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 **))(*(_QWORD *)a2 + 32LL))(
               a2,
               v8,
               &unk_1806AEA40,
               &v13);
        if ( v7 >= 0 )
          v7 = sub_180256264(a1, v13, v12);
        sub_180008184((__int64 *)&v13);
        ++v8;
        if ( v7 < 0 )
        {
          v10 = v14;
          break;
        }
      }
      if ( v7 >= 0 && v10 )
        v7 = sub_180256720(v9, L"Regions", v12, a3);
    }
  }
  sub_180008184((__int64 *)&v12);
  return (unsigned int)v7;
}
