/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BF100
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1804BFB64 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BC9A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x180104555 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x18010455B (LoadResource_0.c)
 *     LockResource_0 @ 0x180104561 (LockResource_0.c)
 *     EnumResourceNamesExW_0 @ 0x180104588 (EnumResourceNamesExW_0.c)
 *     FreeLibrary_0 @ 0x18010458E (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x18010487A (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x1801055BD (SizeofResource_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1804BEE18 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1804BEF00 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1804BEFA8 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1804BEFD8 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  int v3; // edi
  __int64 v4; // rsi
  struct ICONRESOURCE *v5; // rbx
  bool v6; // r12
  HMODULE Library; // r15
  const WCHAR *v8; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  _WORD *v11; // rax
  _WORD *v12; // rbp
  unsigned __int16 v13; // ax
  int v14; // eax
  char *v15; // rcx
  _WORD *v16; // rcx
  __int16 v17; // ax
  _WORD *v18; // rax
  unsigned __int16 *v19; // rax
  DWORD *v20; // r14
  HRSRC v21; // rax
  HRSRC v22; // rbp
  HGLOBAL v23; // rax
  const unsigned __int8 *v24; // rax
  const unsigned __int8 *v25; // rsi
  const unsigned __int8 *v26; // rcx
  unsigned __int8 *v27; // rcx
  int v28; // r13d
  int v29; // ebp
  DWORD v30; // eax
  void *v31; // rcx
  DWORD v32; // eax
  __int64 v33; // rbp
  void *v34; // rcx
  unsigned int v36; // [rsp+30h] [rbp-4B8h]
  struct ICONRESOURCE *v37; // [rsp+38h] [rbp-4B0h] BYREF
  unsigned int v38; // [rsp+40h] [rbp-4A8h]
  LPCWSTR lpName; // [rsp+48h] [rbp-4A0h] BYREF
  _WORD *v40; // [rsp+50h] [rbp-498h]
  HRSRC hResInfo; // [rsp+58h] [rbp-490h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-488h] BYREF
  int v43; // [rsp+70h] [rbp-478h]
  int v44; // [rsp+74h] [rbp-474h]
  WCHAR Dest[264]; // [rsp+80h] [rbp-468h] BYREF
  __int16 v46; // [rsp+290h] [rbp-258h] BYREF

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
      lpName = (LPCWSTR)&v46;
      if ( a2 >= 0 )
      {
        v46 = 0;
        v43 = a2;
        lParam[0] = (LONG_PTR)&lpName;
        lParam[1] = 260LL;
        v44 = 0;
        EnumResourceNamesExW_0(
          Library,
          (LPCWSTR)0xE,
          (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
          (LONG_PTR)lParam,
          3u,
          0);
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
                  v17 = *(_WORD *)((char *)v16 + (char *)&pszStart - ((char *)v5 + 4));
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
                v38 = *((_DWORD *)v5 + 261);
                if ( v38 )
                {
                  v19 = v12 + 9;
                  v40 = v12 + 9;
                  v20 = (DWORD *)((char *)v5 + 1072);
                  do
                  {
                    v21 = FindResourceW_0(Library, (LPCWSTR)*v19, (LPCWSTR)3);
                    hResInfo = v21;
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
                      v28 = v27[23] + ((v27[22] + (((v27[20] << 8) + v27[21]) << 8)) << 8);
                      if ( (unsigned int)(v28 - 1) > 0xFF
                        || (v29 = v27[19] + ((((v27[17] + (v27[16] << 8)) << 8) + v27[18]) << 8),
                            (unsigned int)(v29 - 1) > 0xFF) )
                      {
LABEL_33:
                        --*((_DWORD *)v5 + 261);
                        goto LABEL_34;
                      }
                      v30 = SizeofResource_0(Library, hResInfo);
                      *v20 = v30;
                      if ( (int)CTLocalAllocPolicy::Alloc(v31, 64, v30, (void **)v5 + 8 * (__int64)v3 + 133) < 0 )
                        goto LABEL_36;
                      memcpy_0(*((void **)v20 - 1), v25, *v20);
                      *(v20 - 6) = v29;
                      *(v20 - 5) = v28;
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
                    v19 = v40 + 7;
                    ++v36;
                    v40 += 7;
                  }
                  while ( v36 < v38 );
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
