/*
 * XREFs of sub_1805750AC @ 0x1805750AC
 * Callers:
 *     sub_180574080 @ 0x180574080 (sub_180574080.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D5E4C @ 0x1803D5E4C (sub_1803D5E4C.c)
 *     sub_18054D8F4 @ 0x18054D8F4 (sub_18054D8F4.c)
 *     sub_18054D958 @ 0x18054D958 (sub_18054D958.c)
 *     sub_180575298 @ 0x180575298 (sub_180575298.c)
 *     sub_180575418 @ 0x180575418 (sub_180575418.c)
 */

__int64 __fastcall sub_1805750AC(__int64 a1)
{
  int inited; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // r14
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+70h] [rbp+30h] BYREF
  PCWSTR psz; // [rsp+78h] [rbp+38h] BYREF

  if ( *(_QWORD *)(a1 + 32) )
  {
    inited = 0;
    if ( !*(_QWORD *)(a1 + 48) || *(_BYTE *)(a1 + 584) )
    {
      ppv = 0LL;
      sub_1800CA7D0((__int64 *)&ppv);
      inited = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
      if ( inited >= 0 )
      {
        inited = sub_18054D8F4((__int64)ppv, (__int64)&unk_1806B3230, *(_BYTE *)(a1 + 576) & 1);
        if ( inited >= 0 )
        {
          inited = sub_18054D8F4((__int64)ppv, (__int64)&unk_1806B3248, (*(unsigned __int8 *)(a1 + 576) >> 1) & 1);
          if ( inited >= 0 )
          {
            ppropvar.vt = 19;
            ppropvar.lVal = *(_DWORD *)(a1 + 580);
            inited = (*(__int64 (__fastcall **)(void *, __int128 *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                       ppv,
                       &xmmword_1806B32A8,
                       &ppropvar);
            if ( inited >= 0 )
            {
              inited = sub_180575418(a1, &psz);
              if ( inited >= 0 )
              {
                inited = sub_18054D958((__int64)ppv, v3, *(double *)&psz);
                if ( inited >= 0 )
                {
                  v4 = 0LL;
                  do
                  {
                    if ( v4 >= 8 )
                      break;
                    unknown_libname_1(&psz);
                    if ( (int)sub_180575298(a1, (&off_1806D8500)[v4], &psz) >= 0 )
                    {
                      inited = InitPropVariantFromStringAsVector(psz, &ppropvar);
                      if ( inited >= 0 )
                      {
                        inited = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                                   ppv,
                                   *(&off_1806D8500 + v4 + 1),
                                   &ppropvar);
                        PropVariantClear(&ppropvar);
                      }
                    }
                    sub_1800E4E50((void **)&psz);
                    v4 += 2LL;
                  }
                  while ( inited >= 0 );
                  if ( inited >= 0 )
                  {
                    sub_1803D5E4C((__int64 *)(a1 + 48), (__int64 *)&ppv);
                    *(_BYTE *)(a1 + 584) = 0;
                  }
                }
              }
            }
          }
        }
      }
      sub_1800CA7D0((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)inited;
}
