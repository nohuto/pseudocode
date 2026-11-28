/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18013DFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x18013DF40 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  const struct DirectUI::NavReference *v6; // rbp
  unsigned int v7; // edi
  DirectUI::Element *v10; // rbx
  int *v12; // r9
  int v13; // edx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rax
  BOOL v17; // r14d
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rbp
  _BOOL8 Visible; // r13
  int v21; // eax
  int *v22; // rcx
  int v23; // edx
  int v24; // ecx
  int v25; // eax
  int v26; // ebx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // r11
  struct DirectUI::Element *v31; // r10
  int v32; // r15d
  int v33; // r9d
  int v34; // ebp
  int v35; // edi
  int *v36; // r8
  __int64 i; // rdx
  int v38; // eax
  int v39; // r8d
  _BOOL8 v40; // rcx
  __int64 v41; // r14
  int v42; // edx
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // rax
  int *v45; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v48; // rax
  int v49; // [rsp+30h] [rbp-98h]
  int v50; // [rsp+34h] [rbp-94h]
  int v51; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v52; // [rsp+3Ch] [rbp-8Ch]
  int v53; // [rsp+40h] [rbp-88h]
  unsigned int v54; // [rsp+44h] [rbp-84h]
  _BOOL8 v55; // [rsp+48h] [rbp-80h]
  struct DirectUI::Element *v56; // [rsp+50h] [rbp-78h]
  int v57; // [rsp+58h] [rbp-70h] BYREF
  int v58; // [rsp+5Ch] [rbp-6Ch] BYREF
  struct DirectUI::Element *v59; // [rsp+60h] [rbp-68h]
  const struct DirectUI::NavReference *v60; // [rsp+68h] [rbp-60h]
  DirectUI::Element *Descendent; // [rsp+70h] [rbp-58h]
  struct DirectUI::Value *v62; // [rsp+78h] [rbp-50h] BYREF

  v5 = a5;
  v6 = a4;
  v60 = a4;
  v7 = a3;
  v52 = a3;
  v54 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v57, &v58, &v51);
  if ( !v57 || (v7 & 1) != 0 && a2 )
    goto LABEL_2;
  if ( (v7 & 1) != 0 )
  {
    v12 = this[29];
    v13 = 0;
    v14 = 0LL;
    do
    {
      if ( v12 )
        v15 = *v12;
      else
        v15 = 0;
      if ( v13 >= v15 )
        break;
      ++v13;
      v16 = *(_QWORD *)(*((_QWORD *)v12 + 1) + v14);
      v14 += 8LL;
      v10 = *(DirectUI::Element **)(v16 + 24);
    }
    while ( !v10 );
LABEL_2:
    if ( v10 )
    {
      v48 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
              v10,
              0LL,
              v7,
              v6,
              v5);
      if ( v48 )
        return (struct DirectUI::Element *)v48;
    }
    return v10;
  }
  v17 = v57 < v58;
  v18 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
  v19 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v21 = 1;
  if ( v17 )
    v21 = 2;
  if ( Visible )
    ++v21;
  v22 = this[29];
  if ( v22 )
    v23 = *v22;
  else
    v23 = 0;
  v24 = v23 + v21;
  v50 = v23 + v21;
  if ( v7 == 8 )
  {
    v25 = v24 - 1;
  }
  else
  {
    if ( v7 != 10 )
      return v10;
    v25 = 1;
  }
  v53 = v25;
  if ( v25 && a2 )
  {
    v26 = v24 - 2;
    v49 = v24 - 1;
    v27 = StrToID(L"HelpButton");
    v56 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v27);
    v28 = StrToID(L"OverflowButton");
    v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
    v30 = v56;
    v31 = v29;
    v32 = v51;
    v59 = v29;
    if ( a2 == v56 )
    {
      v33 = v49;
      v34 = v49;
      v35 = v49;
    }
    else
    {
      if ( a2 == v19 )
      {
        v34 = v26;
        v35 = v26;
      }
      else
      {
        if ( a2 == v29 )
        {
          v33 = v49;
          v34 = -1;
          if ( v7 == 10 )
            v35 = v51 - 1;
          else
            v35 = v51;
          goto LABEL_44;
        }
        v36 = this[29];
        v34 = 0;
        for ( i = 0LL; ; i += 8LL )
        {
          v38 = v36 ? *v36 : 0;
          if ( v34 >= v38 || *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v36 + 1) + i) + 24LL) == a2 )
            break;
          ++v34;
        }
        v35 = v34;
      }
      v33 = v49;
    }
LABEL_44:
    v39 = v50;
    v10 = 0LL;
    v40 = v17;
    v41 = (int)v52;
    v55 = v40;
    while ( 1 )
    {
      v42 = (v35 + v53) % v39;
      v35 = v42;
      if ( v42 == v33 )
      {
        v10 = v30;
      }
      else if ( Visible && v42 == v39 - 2 )
      {
        v10 = Descendent;
      }
      else
      {
        if ( a2 != v31 && v40 && (v42 == v32 && v41 == 10 || v42 == v32 - 1 && v41 == 8) )
        {
          v43 = StrToID(L"OverflowButton");
          v44 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v43);
          v39 = v50;
          v10 = v44;
          v33 = v49;
          v31 = v59;
          v30 = v56;
        }
        else
        {
          v45 = this[29];
          if ( v45 )
            LODWORD(v45) = *v45;
          if ( v42 >= (int)v45 )
            goto LABEL_67;
          _mm_lfence();
          v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this[29] + 1) + 8LL * v42) + 24LL);
          if ( v10 )
          {
            v62 = 0LL;
            Extent = DirectUI::Element::GetExtent(v10, &v62);
            if ( Extent->cx <= 0 || Extent->cy <= 0 )
              v10 = 0LL;
            CValuePtr::Release(&v62);
            v39 = v50;
            v33 = v49;
            v31 = v59;
            v30 = v56;
          }
          v32 = v51;
        }
        v40 = v55;
      }
LABEL_67:
      if ( v35 != v34 )
      {
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v39 = v50;
        v40 = v55;
        v31 = v59;
        v30 = v56;
        v33 = v50 - 1;
        if ( !Enabled )
          continue;
      }
      v5 = v54;
      v6 = v60;
      v7 = v52;
      goto LABEL_2;
    }
  }
  return v10;
}
