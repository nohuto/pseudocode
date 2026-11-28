/*
 * XREFs of sub_180386EDC @ 0x180386EDC
 * Callers:
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 * Callees:
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180376DF0 @ 0x180376DF0 (sub_180376DF0.c)
 *     sub_180385830 @ 0x180385830 (sub_180385830.c)
 *     sub_180387578 @ 0x180387578 (sub_180387578.c)
 */

__int64 __fastcall sub_180386EDC(__int64 a1, __int64 a2, __int64 a3, char *a4, _BYTE *a5)
{
  _BYTE *v5; // r15
  char v10; // bl
  int v11; // edi
  char v12; // al
  int (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // rcx
  LARGE_INTEGER v15; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER v16; // [rsp+38h] [rbp-8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v5 = a5;
  *a4 = 0;
  *v5 = 0;
  sub_1800F83FC(&v17, 0LL);
  sub_1800F83FC(&a5, 0LL);
  sub_18004DAB0(&v17);
  if ( (int)sub_180385830(a1, (__int64)&unk_1806BD5D0, 5u, 8u, &v17) >= 0 )
  {
    sub_18004DAB0(&a5);
    if ( (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 24LL))(a2, &unk_1806BD5D0, 5LL) >= 0 )
    {
      v10 = 1;
      v11 = 0;
      v12 = 1;
      do
      {
        if ( (unsigned __int64)v11 >= 5 )
          break;
        v12 = sub_180387578(&v17, &a5, (char *)&unk_1806BD5D0 + 20 * v11++);
      }
      while ( v12 );
      if ( v12 )
      {
        v13 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 48);
        *v5 = 1;
        if ( (int)sub_180376DF0(v13, &v16) < 0
          || (int)sub_180376DF0(*(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a3 + 24), &v15) < 0
          || v16.QuadPart != v15.QuadPart )
        {
          v10 = 0;
        }
        *a4 = v10;
      }
    }
  }
  sub_1800F83B0(&a5);
  return sub_1800F83B0(&v17);
}
