/*
 * XREFs of sub_1803B2C68 @ 0x1803B2C68
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803B2C68(__int64 a1, _QWORD *a2)
{
  signed __int32 v4; // edx
  _BYTE FileInformation[20]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+34h] [rbp-34h]

  a2[1] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 88LL))(a1, a2);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, (__int64)a2 + 4);
    if ( v4 >= 0 )
    {
      if ( SystemParametersInfoW(0x73u, 0x104u, a2 + 3, 0) )
      {
        v4 = 0;
      }
      else
      {
        v4 = sub_1800B1F90();
        if ( v4 < 0 )
          return (unsigned int)v4;
      }
      if ( !*((_WORD *)a2 + 12) )
      {
        a2[2] = 0LL;
        return (unsigned int)v4;
      }
      if ( GetFileAttributesExW((LPCWSTR)a2 + 12, GetFileExInfoStandard, FileInformation) )
      {
        v4 = 0;
LABEL_10:
        a2[2] = v7;
        return (unsigned int)v4;
      }
      v4 = sub_1800B1F90();
      if ( v4 >= 0 )
        goto LABEL_10;
    }
  }
  return (unsigned int)v4;
}
