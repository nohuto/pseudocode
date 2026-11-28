/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BCEF0
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1804BD928 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x180108D48 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x180108D4E (LoadResource_0.c)
 *     LockResource_0 @ 0x180108D54 (LockResource_0.c)
 *     FreeLibrary_0 @ 0x180108D7E (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18010916E (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x180109CC0 (SizeofResource_0.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1804BCBA4 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z @ 0x1804BCC84 (-FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1804BCCF4 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1804BCD9C (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1804BCDCC (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  int v3; // r14d
  __int64 v4; // rbp
  struct ICONRESOURCE *v5; // rbx
  bool v6; // r12
  HMODULE Library; // rsi
  const WCHAR *v8; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  _WORD *v11; // rax
  _WORD *v12; // r15
  unsigned __int16 v13; // ax
  int v14; // eax
  char *v15; // rcx
  _WORD *v16; // rcx
  __int16 v17; // ax
  _WORD *v18; // rax
  unsigned __int16 *v19; // rax
  DWORD *v20; // rdi
  HRSRC v21; // rax
  HRSRC v22; // r13
  HGLOBAL v23; // rax
  const unsigned __int8 *v24; // rax
  const unsigned __int8 *v25; // rbp
  const unsigned __int8 *v26; // rcx
  unsigned __int8 *v27; // rcx
  int v28; // r15d
  DWORD v29; // eax
  void *v30; // rcx
  int v31; // eax
  DWORD v32; // eax
  __int64 v33; // r15
  void *v34; // rcx
  unsigned int v36; // [rsp+20h] [rbp-4A8h]
  struct ICONRESOURCE *v37; // [rsp+28h] [rbp-4A0h] BYREF
  int v38; // [rsp+30h] [rbp-498h]
  unsigned int v39; // [rsp+34h] [rbp-494h]
  LPCWSTR lpName; // [rsp+38h] [rbp-490h] BYREF
  _WORD *v41; // [rsp+40h] [rbp-488h]
  LONG_PTR lParam[2]; // [rsp+48h] [rbp-480h] BYREF
  int v43; // [rsp+58h] [rbp-470h]
  WCHAR Dest[264]; // [rsp+60h] [rbp-468h] BYREF
  __int16 v45; // [rsp+270h] [rbp-258h] BYREF

  v3 = 0;
  v4 = 260LL;
  v5 = 0LL;
  v37 = 0LL;
  v6 = 0;
  if ( ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
  {
    Library = LoadLibraryExW_0(Dest, 0LL, 2u);
    if ( Library )
    {
      lpName = (LPCWSTR)&v45;
      if ( a2 >= 0 )
      {
        v45 = 0;
        v43 = a2;
        CIconResourceEnumHelper::FindResourceW((LONG_PTR)lParam, Library, (unsigned __int16 **)&lpName);
        v8 = lpName;
      }
      else
      {
        v8 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
        lpName = v8;
      }
      ResourceW_0 = FindResourceW_0(Library, v8, (LPCWSTR)0xE);
      if ( ResourceW_0 )
      {
        Resource_0 = LoadResource_0(Library, ResourceW_0);
        if ( Resource_0 )
        {
          v11 = LockResource_0(Resource_0);
          v12 = v11;
          if ( v11 )
          {
            v13 = v11[2];
            if ( v13 <= 0x3E8u )
            {
              v14 = CTLocalAllocPolicy::Alloc((void *)0x3E8, 64, ((unsigned __int64)v13 << 6) + 1112, (void **)&v37);
              v5 = v37;
              if ( v14 >= 0 )
              {
                v15 = (char *)v37 + 524;
                *((_DWORD *)v37 + 261) = (unsigned __int16)v12[2];
                StringCchCopyW(v15, 260LL, (char *)Dest);
                v16 = (_WORD *)((char *)v5 + 4);
                do
                {
                  if ( v4 == -2147483386 )
                    break;
                  v17 = *(_WORD *)((char *)v16 + (char *)&pszPath - ((char *)v5 + 4));
                  if ( !v17 )
                    break;
                  *v16++ = v17;
                  --v4;
                }
                while ( v4 );
                v36 = 0;
                v18 = v16 - 1;
                if ( v4 )
                  v18 = v16;
                *v18 = 0;
                v39 = *((_DWORD *)v5 + 261);
                if ( v39 )
                {
                  v19 = v12 + 9;
                  v41 = v12 + 9;
                  v20 = (DWORD *)((char *)v5 + 1072);
                  do
                  {
                    v21 = FindResourceW_0(Library, (LPCWSTR)*v19, (LPCWSTR)3);
                    v22 = v21;
                    if ( !v21 )
                      goto LABEL_36;
                    v23 = LoadResource_0(Library, v21);
                    if ( !v23 )
                      goto LABEL_36;
                    v24 = (const unsigned __int8 *)LockResource_0(v23);
                    v25 = v24;
                    if ( !v24 )
                      goto LABEL_36;
                    if ( IsPNGImage(v24) )
                    {
                      if ( !IsValidPNGImage(v26) )
                        goto LABEL_36;
                      v28 = v27[19] + ((v27[18] + ((v27[17] + (v27[16] << 8)) << 8)) << 8);
                      v38 = v25[23] + ((v25[22] + ((v25[21] + (v27[20] << 8)) << 8)) << 8);
                      if ( (unsigned int)(v38 - 1) > 0xFF || (unsigned int)(v28 - 1) > 0xFF )
                      {
LABEL_33:
                        --*((_DWORD *)v5 + 261);
                        goto LABEL_34;
                      }
                      v29 = SizeofResource_0(Library, v22);
                      *v20 = v29;
                      if ( (int)CTLocalAllocPolicy::Alloc(v30, 64, v29, (void **)v5 + 8 * (__int64)v3 + 133) < 0 )
                        goto LABEL_36;
                      memcpy_0(*((void **)v20 - 1), v25, *v20);
                      v31 = v38;
                      *(v20 - 6) = v28;
                      *(v20 - 5) = v31;
                      *((_QWORD *)v20 + 2) = *((_QWORD *)v20 - 1) + 16LL;
                    }
                    else
                    {
                      if ( (unsigned int)(*((_DWORD *)v25 + 2) - 2) > 0x1FE
                        || (unsigned int)(*((_DWORD *)v25 + 1) - 1) > 0xFF )
                      {
                        goto LABEL_33;
                      }
                      v32 = SizeofResource_0(Library, v22);
                      v33 = (__int64)v3 << 6;
                      *v20 = v32;
                      if ( (int)CTLocalAllocPolicy::Alloc(v34, 64, v32, (void **)((char *)v5 + v33 + 1064)) < 0 )
                        goto LABEL_36;
                      memcpy_0(*((void **)v20 - 1), v25, *v20);
                      if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v5 + v33 + 1048)) )
                        goto LABEL_36;
                    }
                    ++v3;
                    v20 += 16;
LABEL_34:
                    v19 = v41 + 7;
                    ++v36;
                    v41 += 7;
                  }
                  while ( v36 < v39 );
                }
                v6 = *((_DWORD *)v5 + 261) != 0;
              }
            }
          }
        }
      }
LABEL_36:
      FreeLibrary_0(Library);
      if ( v6 )
        return v5;
    }
  }
  FreeIconResource(&v37);
  return v37;
}
