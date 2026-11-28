/*
 * XREFs of sub_1805574EC @ 0x1805574EC
 * Callers:
 *     sub_180557210 @ 0x180557210 (sub_180557210.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D52C @ 0x18054D52C (sub_18054D52C.c)
 *     sub_18055F9F0 @ 0x18055F9F0 (sub_18055F9F0.c)
 */

_BOOL8 __fastcall sub_1805574EC(__int64 a1)
{
  BOOL v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  GUID v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, &stru_18061FE80, &v6) >= 0 )
  {
    if ( (int)sub_18054D52C(v6, v2, &v7) >= 0 )
    {
      v3 = *(_QWORD *)&v7.Data1;
      if ( !*(_QWORD *)&v7.Data1 )
        v3 = *(_QWORD *)v7.Data4;
      if ( v3 && (int)sub_18055F9F0(v8) >= 0 )
      {
        v4 = *(_QWORD *)&v7.Data1 - v8[0];
        if ( *(_QWORD *)&v7.Data1 == v8[0] )
          v4 = *(_QWORD *)v7.Data4 - v8[1];
        v1 = v4 != 0;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
