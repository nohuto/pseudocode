/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180119744
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18011A5D8 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x18011A380 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // eax
  bool v6; // zf
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // edx
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  __int64 (__fastcall *v12)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // r15d
  int v18; // ebx
  wint_t v19; // ax
  __int64 v21; // rdx
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-40h]
  unsigned int v24; // [rsp+2Ch] [rbp-3Ch]
  __int64 v25; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_DWORD *)this + 10) )
  {
    v14 = -2147024809;
    v21 = 725LL;
    goto LABEL_46;
  }
  v4 = *((_DWORD *)this + 11);
  if ( v4 >= a2 )
  {
    v14 = -2147024809;
    v21 = 726LL;
    goto LABEL_46;
  }
  v5 = *((_DWORD *)this + 12);
  if ( v5 >= a2 )
  {
    v14 = -2147024809;
    v21 = 727LL;
    goto LABEL_46;
  }
  v6 = *((_DWORD *)this + 9) == 2;
  v7 = *((_DWORD *)this + 13);
  if ( v6 )
  {
    if ( v7 != 16 )
    {
      v14 = -2147024809;
      v21 = 731LL;
      goto LABEL_46;
    }
  }
  else if ( v7 < 0x10 )
  {
    v14 = -2147024809;
    v21 = 736LL;
    goto LABEL_46;
  }
  if ( *((_DWORD *)this + 9) >= 2u && *((_DWORD *)this + 15) > 2u )
  {
    v14 = -2147024809;
    v21 = 742LL;
    goto LABEL_46;
  }
  if ( v5 + v4 < v5 )
  {
    v21 = 744LL;
LABEL_45:
    v14 = -2147024362;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v14);
    return v14;
  }
  else
  {
    if ( v5 + v4 >= a2 )
    {
      v14 = -2147024809;
      v21 = 745LL;
      goto LABEL_46;
    }
    v9 = v5 % v7;
    v8 = v5 / v7;
    v10 = v8;
    if ( v9 )
    {
      v14 = -2147024809;
      v21 = 746LL;
      goto LABEL_46;
    }
    v11 = 0;
    if ( v8 )
    {
      while ( 1 )
      {
        v12 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
        if ( v12 == CQueryKnownGameList::GetTOCByIndex )
          TOCByIndex = CQueryKnownGameList::GetTOCByIndex(
                         this,
                         v11,
                         (struct KnownGameList::CookedKGLTableOfContents *)&v22);
        else
          TOCByIndex = v12(this, v11, (struct KnownGameList::CookedKGLTableOfContents *)&v22);
        v14 = TOCByIndex;
        if ( TOCByIndex < 0 )
        {
          v21 = 757LL;
          goto LABEL_46;
        }
        if ( v23 >= a2 )
        {
          v14 = -2147024809;
          v21 = 759LL;
          goto LABEL_46;
        }
        if ( v24 >= a2 )
        {
          v14 = -2147024809;
          v21 = 760LL;
          goto LABEL_46;
        }
        if ( v24 + v23 < v23 )
        {
          v21 = 761LL;
          goto LABEL_45;
        }
        if ( v24 + v23 > a2 )
        {
          v14 = -2147024809;
          v21 = 762LL;
          goto LABEL_46;
        }
        if ( !v11 )
          goto LABEL_25;
        v15 = v22;
        if ( (_WORD)v22 )
          break;
LABEL_26:
        ++v11;
        v25 = v15;
        if ( v11 >= v10 )
          return 0LL;
      }
      v16 = 0;
      v17 = 0;
      do
      {
        if ( v17 >= 4 )
          break;
        v18 = _towlower_l(*((_WORD *)&v25 + v17), g_InvariantLocale);
        v19 = _towlower_l(*((_WORD *)&v22 + v17++), g_InvariantLocale);
        v16 = v18 - v19;
      }
      while ( !v16 );
      if ( v16 >= 0 )
      {
        v14 = -2147024809;
        v21 = 769LL;
        goto LABEL_46;
      }
LABEL_25:
      v15 = v22;
      goto LABEL_26;
    }
    return 0LL;
  }
}
