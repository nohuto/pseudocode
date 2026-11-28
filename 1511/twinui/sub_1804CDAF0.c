/*
 * XREFs of sub_1804CDAF0 @ 0x1804CDAF0
 * Callers:
 *     sub_1804CD260 @ 0x1804CD260 (sub_1804CD260.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CDAF0(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v9 = a1;
  *a3 = 0LL;
  sub_18013F7D8(Parameter);
  v11 = 0LL;
  sub_180008184(&v11);
  v5 = twinapi_appcore_7(a2, &unk_1806D2638, &unk_1806D2638, &v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v9);
    if ( v5 >= 0 )
    {
      if ( (int)v9 < 2 )
      {
        v5 = -2147023728;
      }
      else
      {
        v10 = 0LL;
        sub_180008184(&v10);
        v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v11)(v11, &stru_180620110, &v10);
        if ( v5 >= 0 )
        {
          v6 = v10;
          v10 = 0LL;
          *a3 = v6;
        }
        sub_180008184(&v10);
      }
    }
  }
  sub_180008184(&v11);
  sub_18013F888((__int64)Parameter);
  return (unsigned int)v5;
}
