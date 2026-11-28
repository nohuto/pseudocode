/*
 * XREFs of sub_180426360 @ 0x180426360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804270DC @ 0x1804270DC (sub_1804270DC.c)
 *     sub_1804280F8 @ 0x1804280F8 (sub_1804280F8.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180426360(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // r8d
  bool v11; // zf
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18[2]; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-18h] BYREF

  v18[1] = -2LL;
  v16 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  v7 = sub_1804270DC(a3, &xmmword_1806B32F0, &propvar1);
  if ( v7 >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    v7 = sub_1804270DC(a4, &xmmword_1806B32F0, &propvar2);
    if ( v7 >= 0 )
      v16 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( v7 >= 0 )
    {
      LOWORD(v8) = v16;
      if ( !v16 && a2 < 0 )
      {
        sub_1804283C8(a3);
        v9 = sub_1804283C8(a4);
        if ( v9 )
          v9 += 14LL;
        v11 = v10 == *(_DWORD *)(v9 + 4);
        v8 = v10 - *(_DWORD *)(v9 + 4);
        v16 = v8;
        if ( v11 )
        {
          v12 = v10 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
            {
              v7 = -2147024809;
              goto LABEL_20;
            }
          }
          else
          {
            v18[0] = 0LL;
            sub_180008184(v18);
            v7 = sub_1804280F8(v13, a3, &stru_1805F5EB8, v18);
            if ( v7 >= 0 )
            {
              v17 = 0LL;
              sub_180008184(&v17);
              v7 = sub_1804280F8(v14, a4, &stru_1805F5EB8, &v17);
              if ( v7 >= 0 )
                v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18[0] + 56LL))(
                       v18[0],
                       v17,
                       0x10000000LL,
                       &v16);
              sub_180008184(&v17);
            }
            sub_180008184(v18);
            LOWORD(v8) = v16;
          }
        }
      }
      if ( v7 >= 0 )
        v7 = (unsigned __int16)v8;
    }
  }
LABEL_20:
  PropVariantClear(&propvar1);
  return (unsigned int)v7;
}
