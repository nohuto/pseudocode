/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x180083400
 * Callers:
 *     ?Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z @ 0x180082A40 (-Validate@WorkspaceData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1804D72BC (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  const WCHAR *v4; // r12
  __int64 v9; // rsi
  __int16 v10; // di
  __int64 v11; // rcx
  float v12; // xmm1_4
  float v13; // xmm1_4
  int v15; // ebx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    v15 = FailValidation(L"IconGridItemWorker has null name", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 49LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)(unsigned int)v15,
      v17);
    return (unsigned int)v15;
  }
  v9 = *((_QWORD *)this + 5);
  if ( *(_BYTE *)(v9 + 33) )
  {
    v10 = 0;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v11 = 0LL;
      while ( lstrcmpW(v4, *(LPCWSTR *)(*(_QWORD *)(v9 + 48) + 8 * v11)) )
      {
        v11 = ++v10;
        if ( (unsigned __int64)v10 >= *(_QWORD *)(v9 + 40) )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      v10 = -1;
    }
    if ( v10 == -1 )
    {
      v15 = FailValidation(L"IconGridItemWorker has an icon not found in the icon name table", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 58LL;
      goto LABEL_24;
    }
  }
  if ( *((_DWORD *)this + 6) >= 0x10u )
  {
    v15 = FailValidation(L"IconGridItemWorker has a monitor index that's too large", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 64LL;
    goto LABEL_24;
  }
  v12 = *((float *)this + 4);
  if ( v12 >= -1.0 && v12 <= 1000.0 )
  {
    v13 = *((float *)this + 5);
    if ( v13 >= -1.0 && v13 <= 1000.0 )
      return 0LL;
  }
  v15 = FailValidation(L"GridWorkspaceWorker has invalid icon location", a2, a3, a4);
  if ( v15 < 0 )
  {
    v16 = 69LL;
    goto LABEL_24;
  }
  return (unsigned int)v15;
}
