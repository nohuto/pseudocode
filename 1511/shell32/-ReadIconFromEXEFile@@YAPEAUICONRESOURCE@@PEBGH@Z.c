/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x18057CE7C
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x18057D890 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x1801666F4 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x180166700 (LoadResource_0.c)
 *     LockResource_0 @ 0x18016670C (LockResource_0.c)
 *     FreeLibrary_0 @ 0x18016676C (FreeLibrary_0.c)
 *     LoadLibraryExW_0 @ 0x180166B60 (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x180167E62 (SizeofResource_0.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x18057CB0C (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z @ 0x18057CBF4 (-FindResourceW@CIconResourceEnumHelper@@QEAA_NPEAUHINSTANCE__@@PEAPEAG_K@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x18057CC6C (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x18057CD1C (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x18057CD48 (-IsValidPNGImage@@YA_NPEBE@Z.c)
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
  unsigned int v14; // eax
  unsigned __int16 *v15; // rax
  DWORD *v16; // rdi
  HRSRC v17; // rax
  HRSRC v18; // r12
  HGLOBAL v19; // rax
  const unsigned __int8 *v20; // rax
  const unsigned __int8 *v21; // r14
  const unsigned __int8 *v22; // rcx
  unsigned __int8 *v23; // rcx
  int v24; // r13d
  DWORD v25; // eax
  void *v26; // rcx
  int v27; // eax
  DWORD v29; // eax
  __int64 v30; // r12
  void *v31; // rcx
  int v32; // [rsp+20h] [rbp-E0h]
  struct ICONRESOURCE *v33; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-D0h]
  LPCWSTR lpName; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-C0h]
  int v37; // [rsp+44h] [rbp-BCh]
  char *v38; // [rsp+48h] [rbp-B8h]
  LONG_PTR lParam[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+60h] [rbp-A0h]
  WCHAR Dest[264]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v42; // [rsp+280h] [rbp+180h] BYREF

  v2 = 0;
  v4 = 0LL;
  v33 = 0LL;
  v5 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_27;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_27;
  lpName = (LPCWSTR)&v42;
  if ( a2 >= 0 )
  {
    v42 = 0;
    v40 = a2;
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
            StringCchCopyW((char *)v4 + 4, 260LL, (char *)&pvParam);
            v14 = *((_DWORD *)v4 + 261);
            v34 = 0;
            v36 = v14;
            v32 = 0;
            if ( v14 )
            {
              v15 = v11 + 9;
              v38 = (char *)(v11 + 9);
              v16 = (DWORD *)((char *)v4 + 1072);
              do
              {
                v17 = FindResourceW_0(Library, (LPCWSTR)*v15, (LPCWSTR)3);
                v18 = v17;
                if ( !v17 )
                  goto LABEL_26;
                v19 = LoadResource_0(Library, v17);
                if ( !v19 )
                  goto LABEL_26;
                v20 = (const unsigned __int8 *)LockResource_0(v19);
                v21 = v20;
                if ( !v20 )
                  goto LABEL_26;
                if ( IsPNGImage(v20) )
                {
                  if ( !IsValidPNGImage(v22) )
                    goto LABEL_26;
                  v24 = v23[19] + ((v23[18] + ((v23[17] + (v23[16] << 8)) << 8)) << 8);
                  v37 = v21[23] + ((v21[22] + ((v21[21] + (v23[20] << 8)) << 8)) << 8);
                  if ( (unsigned int)(v37 - 1) <= 0xFF && (unsigned int)(v24 - 1) <= 0xFF )
                  {
                    v25 = SizeofResource_0(Library, v18);
                    *v16 = v25;
                    if ( (int)CTLocalAllocPolicy::Alloc(v26, 64, v25, (void **)v4 + 8 * (__int64)v32 + 133) < 0 )
                      goto LABEL_26;
                    memcpy_0(*((void **)v16 - 1), v21, *v16);
                    v27 = v37;
                    *(v16 - 6) = v24;
                    v2 = v32;
                    *(v16 - 5) = v27;
                    *((_QWORD *)v16 + 2) = *((_QWORD *)v16 - 1) + 16LL;
LABEL_33:
                    v32 = ++v2;
                    v16 += 16;
                    goto LABEL_24;
                  }
                  v2 = v32;
                }
                else if ( (unsigned int)(*((_DWORD *)v21 + 2) - 2) <= 0x1FE
                       && (unsigned int)(*((_DWORD *)v21 + 1) - 1) <= 0xFF )
                {
                  v29 = SizeofResource_0(Library, v18);
                  v30 = (__int64)v2 << 6;
                  *v16 = v29;
                  if ( (int)CTLocalAllocPolicy::Alloc(v31, 64, v29, (void **)((char *)v4 + v30 + 1064)) < 0 )
                    goto LABEL_26;
                  memcpy_0(*((void **)v16 - 1), v21, *v16);
                  if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v4 + v30 + 1048)) )
                    goto LABEL_26;
                  goto LABEL_33;
                }
                --*((_DWORD *)v4 + 261);
LABEL_24:
                v15 = (unsigned __int16 *)(v38 + 14);
                ++v34;
                v38 += 14;
              }
              while ( v34 < v36 );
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
