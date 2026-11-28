/*
 * XREFs of sub_1804900B8 @ 0x1804900B8
 * Callers:
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180492144 @ 0x180492144 (sub_180492144.c)
 */

__int64 __fastcall sub_1804900B8(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  __int64 v6; // rdi
  int v8; // esi
  int v9; // r14d
  int v11; // [rsp+60h] [rbp+40h] BYREF
  int v12; // [rsp+70h] [rbp+50h] BYREF
  __int64 v13; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 256);
  *a4 = 0;
  v13 = 0LL;
  v8 = 0;
  sub_1800CA7D0(&v13);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v13);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)sub_180492144(a2, v13) )
    {
      v8 = 1;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 64LL))(v13, &v11) >= 0 )
      {
        if ( v11 )
        {
          v8 = 3;
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v12) >= 0 )
          {
            if ( v12 )
              v8 = 7;
          }
        }
      }
    }
    *a3 = v13;
    v13 = 0LL;
    *a4 = v8;
  }
  sub_1800CA7D0(&v13);
  return (unsigned int)v9;
}
