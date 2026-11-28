/*
 * XREFs of GetPackageApplicationProperty @ 0x180073570
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x180073500 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180009158 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

__int64 __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edi
  const wchar_t *v13; // rsi
  __int64 result; // rax
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int *v17; // r9
  unsigned int v18; // eax
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  int v28; // ecx
  int v29; // ecx
  unsigned __int16 v30; // r8
  unsigned __int64 v31; // rdx
  __int64 v32; // rax
  char *v33; // rsi
  unsigned __int16 v34; // dx
  unsigned __int16 v35; // cx
  __int64 v36; // rax
  unsigned int v37; // edx
  char *v38; // rdx
  int v39; // esi
  int v40; // ecx
  unsigned int v41[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v13 = (const wchar_t *)((char *)this + 24);
      goto LABEL_48;
    }
    v21 = a2 - 1;
    if ( !v21 )
    {
      v12 = *((unsigned __int16 *)this + 4);
      v13 = (const wchar_t *)((char *)this + 36);
      goto LABEL_12;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v36 = *((unsigned __int16 *)this + 5);
      v13 = (const wchar_t *)((char *)this + v36 + 36);
      v12 = *((unsigned __int16 *)this + 4) - (_DWORD)v36;
      goto LABEL_12;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v35 = *((_WORD *)this + 6);
      if ( v35 )
        v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      else
        v13 = 0LL;
      v12 = v35;
      goto LABEL_12;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v34 = *((_WORD *)this + 7);
      if ( v34 )
        v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
      else
        v13 = 0LL;
      v12 = v34;
      goto LABEL_12;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( !v27 )
        {
          v13 = (const wchar_t *)((char *)this + 20);
LABEL_48:
          v12 = 4;
          goto LABEL_12;
        }
        if ( v27 != 1 )
          return 87LL;
        v28 = *((_DWORD *)this + 5);
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
              return 15701LL;
            v13 = L"dark";
            v12 = 10;
          }
          else
          {
            v13 = L"light";
            v12 = 12;
          }
        }
        else
        {
          v13 = &Class;
          v12 = 2;
        }
LABEL_12:
        if ( *(_DWORD *)a3 >= v12 )
        {
          if ( v12 )
            memcpy_0(a4, v13, v12);
          *(_DWORD *)a3 = v12;
          return 0LL;
        }
        *(_DWORD *)a3 = v12;
        return 122LL;
      }
      v30 = *((_WORD *)this + 9);
      if ( v30 )
      {
        v31 = *((unsigned __int16 *)this + 8);
LABEL_51:
        v32 = *((unsigned __int16 *)this + 4);
        v33 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v31;
LABEL_52:
        v13 = (const wchar_t *)&v33[v32 + 36];
LABEL_53:
        v12 = v30;
        goto LABEL_12;
      }
    }
    else
    {
      v30 = *((_WORD *)this + 8);
      if ( v30 )
      {
        v32 = *((unsigned __int16 *)this + 4);
        v33 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
        goto LABEL_52;
      }
    }
LABEL_93:
    v13 = 0LL;
    goto LABEL_53;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v30 = *((_WORD *)this + 14);
    if ( v30 )
    {
      v31 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_51;
    }
    goto LABEL_93;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122LL;
    }
    v39 = *((unsigned __int16 *)this + 15);
    v42 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
               v41,
               0LL);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v40 = v39 + v41[0];
    *(_DWORD *)a3 = 4;
    *a4 = v40;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v15 = *((_DWORD *)this + 8);
    if ( !*((_WORD *)this + 15) )
    {
LABEL_19:
      v16 = *(_DWORD *)a3;
      v17 = 0LL;
      v42 = 0;
      if ( v16 > v15 )
      {
        v17 = (_DWORD *)((char *)a4 + v15);
        v42 = v16 - v15;
      }
      result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
                 this,
                 (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
                 0LL,
                 v17);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v18 = v42;
      if ( v42 >= 2 )
        v18 = v42 - 2;
      v19 = v18 + v15 != 0 ? 2 : 0;
      v20 = v15 + v19 + v18;
      if ( *(_DWORD *)a3 < v20 )
      {
        *(_DWORD *)a3 = v20;
        return 122LL;
      }
      if ( v19 )
      {
        *(_DWORD *)a3 = v20;
        *(_WORD *)((char *)a4 + v18 + v15) = 0;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
      return 0LL;
    }
    if ( v15 >= 6 )
    {
      v15 -= 2;
      if ( a4 && *(_DWORD *)a3 >= v15 )
      {
        if ( *((_DWORD *)this + 8) )
          v38 = (char *)this
              + *((unsigned __int16 *)this + 6)
              + *((unsigned __int16 *)this + 7)
              + *((unsigned __int16 *)this + 8)
              + *((unsigned __int16 *)this + 9)
              + (unsigned __int64)*((unsigned __int16 *)this + 14)
              + *((unsigned __int16 *)this + 4)
              + 36;
        else
          v38 = 0LL;
        memcpy_0(a4, v38, v15);
      }
      goto LABEL_19;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = (const wchar_t *)&v42;
    v42 = *((unsigned __int16 *)this + 15);
    goto LABEL_48;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = *((_DWORD *)this + 8);
    if ( v12 )
      v13 = (const wchar_t *)((char *)this
                            + *((unsigned __int16 *)this + 6)
                            + *((unsigned __int16 *)this + 7)
                            + *((unsigned __int16 *)this + 8)
                            + *((unsigned __int16 *)this + 9)
                            + (unsigned __int64)*((unsigned __int16 *)this + 14)
                            + *((unsigned __int16 *)this + 4)
                            + 36);
    else
      v13 = 0LL;
    goto LABEL_12;
  }
  v37 = v11 - 1;
  if ( v37 )
  {
    if ( v37 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4);
    return 87LL;
  }
  v41[0] = 0;
  v13 = (const wchar_t *)&v42;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v41,
             &v42,
             0LL);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
    goto LABEL_48;
  return result;
}
