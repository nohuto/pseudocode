/*
 * XREFs of ?InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x18037DAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803D79BC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 */

__int64 __fastcall CFilePlaceholder::InitializeWithFindData(
        CFilePlaceholder *this,
        const unsigned __int16 *a2,
        struct _WIN32_FIND_DATAW *a3,
        enum PLACEHOLDER_STATES *a4)
{
  int v4; // r14d
  struct _WIN32_FIND_DATAW *v5; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _BYTE *v11; // rbx
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (int)a4;
  v5 = a3;
  if ( ((unsigned __int16)a4 & 0x1000) != 0 )
  {
    v8 = -2147024809;
    v9 = 332LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)v8);
    return v8;
  }
  if ( *((_QWORD *)this + 15) )
  {
    v8 = -2147023649;
    v9 = 333LL;
    goto LABEL_3;
  }
  v11 = (char *)this + 148;
  Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
    (Windows::Internal::FilePlaceholderHelper *)a3,
    (const struct _WIN32_FIND_DATAW *)((char *)this + 152),
    (CFilePlaceholder *)((char *)this + 148),
    a4);
  if ( (*v11 & 2) != 0 )
    return 2147942450LL;
  v12 = 4LL;
  v13 = (_OWORD *)((char *)this + 196);
  do
  {
    *v13 = *(_OWORD *)&v5->dwFileAttributes;
    v13[1] = *(_OWORD *)&v5->ftLastAccessTime.dwHighDateTime;
    v13[2] = *(_OWORD *)&v5->nFileSizeLow;
    v13[3] = *(_OWORD *)&v5->cFileName[2];
    v13[4] = *(_OWORD *)&v5->cFileName[10];
    v13[5] = *(_OWORD *)&v5->cFileName[18];
    v13[6] = *(_OWORD *)&v5->cFileName[26];
    v13 += 8;
    v14 = *(_OWORD *)&v5->cFileName[34];
    v5 = (struct _WIN32_FIND_DATAW *)((char *)v5 + 128);
    *(v13 - 1) = v14;
    --v12;
  }
  while ( v12 );
  *v13 = *(_OWORD *)&v5->dwFileAttributes;
  v13[1] = *(_OWORD *)&v5->ftLastAccessTime.dwHighDateTime;
  v13[2] = *(_OWORD *)&v5->nFileSizeLow;
  v13[3] = *(_OWORD *)&v5->cFileName[2];
  v15 = *(_OWORD *)&v5->cFileName[10];
  *((_DWORD *)this + 36) = v4;
  v13[4] = v15;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 120,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x152,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)(unsigned int)v16);
    return v8;
  }
  return 0LL;
}
