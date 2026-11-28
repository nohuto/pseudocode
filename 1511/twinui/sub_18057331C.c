/*
 * XREFs of sub_18057331C @ 0x18057331C
 * Callers:
 *     sub_180572868 @ 0x180572868 (sub_180572868.c)
 *     sub_180572C24 @ 0x180572C24 (sub_180572C24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044FCB8 @ 0x18044FCB8 (sub_18044FCB8.c)
 */

__int64 __fastcall sub_18057331C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // r14d
  unsigned int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v6 = 0;
  if ( (int)sub_18044FCB8(a2, &v13) >= 0 && (int)sub_18044FCB8(a3, &v12) >= 0 )
  {
    v7 = v13;
    v11 = 0LL;
    v16 = 0LL;
    sub_1800CA7D0(&v11);
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &stru_1805F6738, &v11) >= 0 )
    {
      v8 = v12;
      sub_1800CA7D0(&v16);
      if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &stru_1805F6738, &v16) >= 0 )
      {
        do
        {
          if ( v3 >= *(_DWORD *)(a1 + 8) )
            break;
          memset(&propvar1, 0, sizeof(propvar1));
          memset(&propvar2, 0, sizeof(propvar2));
          if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 *(_QWORD *)a1 + 24LL * v3,
                 &propvar1) >= 0
            && (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v16 + 40LL))(
                 v16,
                 *(_QWORD *)a1 + 24LL * v3,
                 &propvar2) >= 0 )
          {
            v9 = -1;
            if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL * v3 + 20) == 1 )
              v9 = 1;
            v6 = v9 * PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
          }
          PropVariantClear(&propvar2);
          PropVariantClear(&propvar1);
          ++v3;
        }
        while ( !v6 );
      }
    }
    sub_1800CA7D0(&v16);
    sub_1800CA7D0(&v11);
  }
  sub_180008184(&v12);
  sub_180008184(&v13);
  return v6;
}
