/*
 * XREFs of sub_1802526E4 @ 0x1802526E4
 * Callers:
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802526E4(__int64 *a1, PWSTR *a2, PWSTR *a3)
{
  __int64 v6; // rax
  HRESULT v7; // ebx
  __int64 v8; // rax
  PWSTR v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h]
  __int64 v12; // [rsp+40h] [rbp-19h]
  PWSTR ppszOut; // [rsp+48h] [rbp-11h] BYREF
  __int64 v14; // [rsp+50h] [rbp-9h]
  __int64 v15; // [rsp+58h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp+1Fh] BYREF
  int v18; // [rsp+C0h] [rbp+67h] BYREF
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = *a1;
  propvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v6 + 24))(
         a1,
         0LL,
         &stru_1805F66C0,
         &propvar,
         &v18);
  if ( v7 >= 0 )
  {
    if ( v18 == 1 )
    {
      ppszOut = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      sub_1800C57DC((__int64)&ppszOut);
      ppszOut = 0LL;
      v14 = -1LL;
      v15 = -1LL;
      if ( propvar.vt )
      {
        v7 = PropVariantToStringAlloc(&propvar, &ppszOut);
        if ( v7 >= 0 )
        {
          v8 = *a1;
          pvar.vt = 0;
          v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v8 + 24))(
                 a1,
                 0LL,
                 &rpkey,
                 &pvar,
                 &v19);
          if ( v7 >= 0 )
          {
            if ( v19 == 1 )
            {
              v10 = 0LL;
              v11 = 0LL;
              v12 = 0LL;
              sub_1800C57DC((__int64)&v10);
              v11 = -1LL;
              v12 = -1LL;
              v10 = 0LL;
              if ( pvar.vt )
              {
                v7 = PropVariantToStringAlloc(&pvar, &v10);
                if ( v7 >= 0 )
                {
                  *a2 = ppszOut;
                  *a3 = v10;
                  ppszOut = 0LL;
                  v15 = 0LL;
                  v14 = 0LL;
                  v10 = 0LL;
                  v12 = 0LL;
                  v11 = 0LL;
                }
              }
              else
              {
                v7 = -2147023728;
              }
              sub_1800C57DC((__int64)&v10);
            }
            else
            {
              v7 = -2147483638;
            }
          }
          PropVariantClear(&pvar);
        }
      }
      else
      {
        v7 = -2147023728;
      }
      sub_1800C57DC((__int64)&ppszOut);
    }
    else
    {
      v7 = -2147483638;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)v7;
}
