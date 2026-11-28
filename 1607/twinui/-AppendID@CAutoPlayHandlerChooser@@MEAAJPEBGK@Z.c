/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1802E1740
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1802E6B10 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1802E8810 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E9188 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E92BC (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AppendID(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  wchar_t *v5; // rsi
  __int64 v6; // rdx
  int v7; // edi
  LPVOID *v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 Children; // rax
  DirectUI::Element **v25; // rax
  __int64 v27; // [rsp+20h] [rbp-40h]
  __int64 v28; // [rsp+20h] [rbp-40h]
  wchar_t *v29; // [rsp+30h] [rbp-30h] BYREF
  wchar_t Buffer[12]; // [rsp+38h] [rbp-28h] BYREF

  v29 = 0LL;
  v5 = 0LL;
  if ( _ultow_s(a3, Buffer, 0xBuLL, 10) )
  {
    v7 = -2147467259;
    goto LABEL_42;
  }
  v8 = (LPVOID *)((char *)this + 264);
  v9 = -1LL;
  v10 = *((_QWORD *)this + 33);
  if ( v10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)(v10 + 2 * v16) );
    v17 = -1LL;
    do
      ++v17;
    while ( Buffer[v17] );
    v18 = v16 + v17 + 2;
    if ( a2 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( a2[v19] );
      v18 += v19 + 1;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(
           v17,
           (__int64)Buffer,
           (const unsigned __int16 *)&pszDefault,
           v18,
           v27,
           &v29);
    if ( v7 >= 0 )
    {
      v5 = v29;
      if ( a2 )
      {
        v7 = StringCchPrintfW(v29, v18, L"%s;%s", *v8);
        if ( v7 < 0 )
          goto LABEL_42;
        CoTaskMemFree(*v8);
        do
          ++v9;
        while ( v5[v9] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v5, v9, (__int64)a2, (unsigned __int16 **)this + 33);
      }
      if ( v7 < 0 )
        goto LABEL_42;
      v15 = StringCchPrintfW(v5, v18, L"%s;%s", *v8, Buffer);
      goto LABEL_31;
    }
    goto LABEL_41;
  }
  if ( a2 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a2[v11] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, a2, v11, v27, (unsigned __int16 **)this + 33);
    if ( v7 < 0 )
      goto LABEL_42;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)*v8 + v13) );
    do
      ++v9;
    while ( Buffer[v9] );
    v14 = v13 + v9;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(
           (__int64)Buffer,
           v12,
           (const unsigned __int16 *)&pszDefault,
           v14 + 2,
           v28,
           &v29);
    if ( v7 >= 0 )
    {
      v5 = v29;
      v15 = StringCchPrintfW(v29, v14 + 2, L"%s;%s", *v8, Buffer);
      goto LABEL_31;
    }
LABEL_41:
    v5 = v29;
    goto LABEL_42;
  }
  do
    ++v9;
  while ( Buffer[v9] );
  v15 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, Buffer, v9, v27, &v29);
  v5 = v29;
LABEL_31:
  v7 = v15;
  if ( v15 >= 0 )
  {
    v22 = StrToID(L"eList");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v22);
    if ( Descendent )
    {
      v29 = 0LL;
      Children = DirectUI::Element::GetChildren(Descendent, &v29);
      if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
      {
        if ( (*(_DWORD *)Children & 0x10000000) != 0 )
          v25 = *(DirectUI::Element ***)(Children + 8);
        else
          v25 = (DirectUI::Element **)(Children + 8);
        if ( *v25 )
          v7 = DirectUI::Element::SetID(*v25, v5);
      }
      CValuePtr::Release((CValuePtr *)&v29);
    }
  }
LABEL_42:
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
