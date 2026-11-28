/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18055593C
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180556350 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x1801A3A94 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x1801A3AA0 (LoadResource_0.c)
 *     LockResource_0 @ 0x1801A3AAC (LockResource_0.c)
 *     FreeLibrary_0 @ 0x1801A3B0C (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x1801A3DBE (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x1801A53F2 (SizeofResource_0.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1805555D8 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z @ 0x1805556C0 (-FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180555738 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1805557E8 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180555814 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  int v2; // r13d
  struct ICONRESOURCE *v4; // rbx
  bool v5; // r15
  HMODULE Library; // rsi
  const WCHAR *v7; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  void *v10; // rcx
  unsigned __int16 *v11; // r14
  int v12; // eax
  char *v13; // rcx
  unsigned __int16 *v14; // rax
  DWORD *v15; // rdi
  HRSRC v16; // rax
  HRSRC v17; // r12
  HGLOBAL v18; // rax
  const unsigned __int8 *v19; // rax
  const unsigned __int8 *v20; // r14
  const unsigned __int8 *v21; // rcx
  unsigned __int8 *v22; // rcx
  int v23; // r13d
  DWORD v24; // eax
  void *v25; // rcx
  int v26; // eax
  DWORD v28; // eax
  __int64 v29; // r12
  void *v30; // rcx
  int v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+24h] [rbp-DCh]
  struct ICONRESOURCE *v33; // [rsp+28h] [rbp-D8h] BYREF
  int v34; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+34h] [rbp-CCh]
  LPCWSTR lpName; // [rsp+38h] [rbp-C8h] BYREF
  char *v37; // [rsp+40h] [rbp-C0h]
  LONG_PTR lParam[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+58h] [rbp-A8h]
  WCHAR Dest[264]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v41; // [rsp+270h] [rbp+170h] BYREF

  v2 = 0;
  v4 = 0LL;
  v33 = 0LL;
  v5 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_27;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_27;
  lpName = (LPCWSTR)&v41;
  if ( a2 >= 0 )
  {
    v41 = 0;
    v39 = a2;
    CIconResourceEnumHelper::FindResourceW((LONG_PTR)lParam, Library, (unsigned __int16 **)&lpName);
    v7 = lpName;
  }
  else
  {
    v7 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v7;
  }
  ResourceW_0 = FindResourceW_0(Library, v7, (LPCWSTR)0xE);
  if ( ResourceW_0 )
  {
    Resource_0 = LoadResource_0(Library, ResourceW_0);
    if ( Resource_0 )
    {
      v11 = (unsigned __int16 *)LockResource_0(Resource_0);
      if ( v11 )
      {
        if ( v11[2] <= 0x3E8u )
        {
          v12 = CTLocalAllocPolicy::Alloc(v10, 64, ((unsigned __int64)v11[2] << 6) + 1112, (void **)&v33);
          v4 = v33;
          if ( v12 >= 0 )
          {
            v13 = (char *)v33 + 524;
            *((_DWORD *)v33 + 261) = v11[2];
            StringCchCopyW(v13, 260LL, (char *)Dest);
            StringCchCopyW((char *)v4 + 4, 260LL, (char *)&pszPath);
            v32 = 0;
            v35 = *((_DWORD *)v4 + 261);
            v31 = 0;
            if ( v35 )
            {
              v14 = v11 + 9;
              v37 = (char *)(v11 + 9);
              v15 = (DWORD *)((char *)v4 + 1072);
              do
              {
                v16 = FindResourceW_0(Library, (LPCWSTR)*v14, (LPCWSTR)3);
                v17 = v16;
                if ( !v16 )
                  goto LABEL_26;
                v18 = LoadResource_0(Library, v16);
                if ( !v18 )
                  goto LABEL_26;
                v19 = (const unsigned __int8 *)LockResource_0(v18);
                v20 = v19;
                if ( !v19 )
                  goto LABEL_26;
                if ( IsPNGImage(v19) )
                {
                  if ( !IsValidPNGImage(v21) )
                    goto LABEL_26;
                  v23 = v22[19] + ((v22[18] + ((v22[17] + (v22[16] << 8)) << 8)) << 8);
                  v34 = v20[23] + ((v20[22] + ((v20[21] + (v22[20] << 8)) << 8)) << 8);
                  if ( (unsigned int)(v34 - 1) <= 0xFF && (unsigned int)(v23 - 1) <= 0xFF )
                  {
                    v24 = SizeofResource_0(Library, v17);
                    *v15 = v24;
                    if ( (int)CTLocalAllocPolicy::Alloc(v25, 64, v24, (void **)v4 + 8 * (__int64)v31 + 133) < 0 )
                      goto LABEL_26;
                    memcpy_0(*((void **)v15 - 1), v20, *v15);
                    v26 = v34;
                    *(v15 - 6) = v23;
                    v2 = v31;
                    *(v15 - 5) = v26;
                    *((_QWORD *)v15 + 2) = *((_QWORD *)v15 - 1) + 16LL;
LABEL_33:
                    v31 = ++v2;
                    v15 += 16;
                    goto LABEL_24;
                  }
                  v2 = v31;
                }
                else if ( (unsigned int)(*((_DWORD *)v20 + 2) - 2) <= 0x1FE
                       && (unsigned int)(*((_DWORD *)v20 + 1) - 1) <= 0xFF )
                {
                  v28 = SizeofResource_0(Library, v17);
                  v29 = (__int64)v2 << 6;
                  *v15 = v28;
                  if ( (int)CTLocalAllocPolicy::Alloc(v30, 64, v28, (void **)((char *)v4 + v29 + 1064)) < 0 )
                    goto LABEL_26;
                  memcpy_0(*((void **)v15 - 1), v20, *v15);
                  if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v4 + v29 + 1048)) )
                    goto LABEL_26;
                  goto LABEL_33;
                }
                --*((_DWORD *)v4 + 261);
LABEL_24:
                v14 = (unsigned __int16 *)(v37 + 14);
                ++v32;
                v37 += 14;
              }
              while ( v32 < v35 );
            }
            v5 = *((_DWORD *)v4 + 261) != 0;
          }
        }
      }
    }
  }
LABEL_26:
  FreeLibrary_0(Library);
  if ( !v5 )
  {
LABEL_27:
    FreeIconResource(&v33);
    return v33;
  }
  return v4;
}
