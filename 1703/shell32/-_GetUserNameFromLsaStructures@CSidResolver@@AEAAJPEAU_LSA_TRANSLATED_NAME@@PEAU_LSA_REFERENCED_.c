/*
 * XREFs of ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x180199D34
 * Callers:
 *     ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180263310 (-ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x180047650 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH2@Z @ 0x180199F0C (-_IsNameValid@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAH.c)
 *     ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180263844 (-StringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CSidResolver::_GetUserNameFromLsaStructures(
        CSidResolver *this,
        struct _LSA_TRANSLATED_NAME *a2,
        struct _LSA_REFERENCED_DOMAIN_LIST *a3,
        void *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  __int64 result; // rax
  LSA_UNICODE_STRING Name; // xmm2
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  int v14; // edx
  __int64 v15; // rax
  unsigned __int16 *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  char *v19; // rax
  unsigned __int16 v20; // r9
  unsigned __int16 *v21; // rax
  int v22; // [rsp+30h] [rbp-588h] BYREF
  int v23[7]; // [rsp+34h] [rbp-584h] BYREF
  unsigned __int16 v24[264]; // [rsp+50h] [rbp-568h] BYREF
  unsigned __int16 v25[392]; // [rsp+260h] [rbp-358h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v23[0] = 0;
  v22 = 0;
  result = CSidResolver::_IsNameValid(this, a2, a3, v23, &v22);
  if ( (int)result >= 0 )
  {
    StringCchCopyNW((char *)v24, 257LL, (char *)a2->Name.Buffer, (unsigned __int64)a2->Name.Length >> 1);
    if ( v22 )
    {
      Name = a3->Domains[a2->DomainIndex].Name;
      StringCchCopyNW(
        (char *)v25,
        386LL,
        (char *)_mm_srli_si128((__m128i)Name, 8).m128i_i64[0],
        (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32((__m128i)Name) >> 1);
      v12 = 386LL;
      v13 = v25;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = -2147024809;
      if ( v12 )
      {
        v14 = 0;
        v15 = 386 - v12;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v14 >= 0 )
      {
        v16 = &v25[v15];
        v17 = 386 - v15;
        if ( v15 != 386 )
        {
          v18 = 2147483646LL;
          v19 = (char *)((char *)L"\\" - (char *)v16);
          do
          {
            if ( !v18 )
              break;
            v20 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v19);
            if ( !v20 )
              break;
            *v16 = v20;
            --v18;
            ++v16;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 1;
        if ( v17 )
          v21 = v16;
        *v21 = 0;
      }
      StringCchCatNW(v25, 0x182uLL, v24, (unsigned __int64)a2->Name.Length >> 1);
    }
    else
    {
      StringCchCopyW((char *)v25, 386LL, (char *)v24);
    }
    return CSidResolver::_GetUserName((HLOCAL *)this, v24, (char *)v25, a4, a5, a6);
  }
  return result;
}
