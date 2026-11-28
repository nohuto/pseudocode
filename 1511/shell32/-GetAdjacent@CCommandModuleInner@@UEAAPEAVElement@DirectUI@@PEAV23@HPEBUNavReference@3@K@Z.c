/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18013B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x18013AD50 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // r14d
  const struct DirectUI::NavReference *v7; // rbp
  DirectUI::Element *v10; // rdi
  __int64 v11; // r13
  int *v13; // r9
  int v14; // edx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rax
  BOOL v18; // r14d
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rbp
  _BOOL8 Visible; // r13
  int v22; // eax
  int *v23; // rcx
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  int v27; // edi
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  struct DirectUI::Element *v31; // r11
  int v32; // r15d
  int v33; // r10d
  int v34; // ebp
  int v35; // ebx
  int *v36; // r8
  __int64 i; // rdx
  int v38; // eax
  int v39; // r9d
  _BOOL8 v40; // rcx
  _BOOL8 v41; // r8
  int v42; // edx
  unsigned __int16 v43; // ax
  struct DirectUI::Element *v44; // rax
  int *v45; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v48; // rax
  int v49; // [rsp+30h] [rbp-A8h]
  int v50; // [rsp+34h] [rbp-A4h]
  int v51; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v52; // [rsp+3Ch] [rbp-9Ch]
  int v53; // [rsp+40h] [rbp-98h]
  _BOOL8 v54; // [rsp+48h] [rbp-90h]
  int v55; // [rsp+50h] [rbp-88h] BYREF
  struct DirectUI::Element *v56; // [rsp+58h] [rbp-80h]
  int v57; // [rsp+60h] [rbp-78h] BYREF
  _BOOL8 v58; // [rsp+68h] [rbp-70h]
  struct DirectUI::Element *v59; // [rsp+70h] [rbp-68h]
  const struct DirectUI::NavReference *v60; // [rsp+78h] [rbp-60h]
  DirectUI::Element *Descendent; // [rsp+80h] [rbp-58h]
  struct DirectUI::Value *v62; // [rsp+88h] [rbp-50h] BYREF

  v5 = a5;
  v7 = a4;
  v60 = a4;
  LODWORD(v62) = a3;
  v52 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v55, &v57, &v51);
  if ( !v55 || (a3 & 1) != 0 && a2 )
  {
LABEL_2:
    LODWORD(v11) = a3;
    goto LABEL_3;
  }
  if ( (a3 & 1) != 0 )
  {
    v13 = this[29];
    v14 = 0;
    v15 = 0LL;
    do
    {
      if ( v13 )
        v16 = *v13;
      else
        v16 = 0;
      if ( v14 >= v16 )
        break;
      ++v14;
      v17 = *(_QWORD *)(*((_QWORD *)v13 + 1) + v15);
      v15 += 8LL;
      v10 = *(DirectUI::Element **)(v17 + 24);
    }
    while ( !v10 );
    goto LABEL_2;
  }
  v18 = v55 < v57;
  v19 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v19);
  v20 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v22 = 1;
  if ( v18 )
    v22 = 2;
  if ( Visible )
    ++v22;
  v23 = this[29];
  if ( v23 )
    v24 = *v23;
  else
    v24 = 0;
  v25 = v24 + v22;
  v50 = v24 + v22;
  if ( a3 == 8 )
  {
    v26 = v25 - 1;
  }
  else
  {
    if ( a3 != 10 )
      return v10;
    v26 = 1;
  }
  v53 = v26;
  if ( v26 && a2 )
  {
    v27 = v25 - 2;
    v49 = v25 - 1;
    v28 = StrToID(L"HelpButton");
    v59 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
    v29 = StrToID(L"OverflowButton");
    v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v29);
    v31 = v30;
    v32 = v51;
    v56 = v30;
    if ( a2 == v59 )
    {
      v33 = v49;
      v34 = v49;
      v35 = v49;
    }
    else
    {
      if ( a2 == v20 )
      {
        v34 = v27;
        v35 = v27;
      }
      else
      {
        if ( a2 == v30 )
        {
          v33 = v49;
          v34 = -1;
          if ( a3 == 10 )
            v35 = v51 - 1;
          else
            v35 = v51;
          goto LABEL_45;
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
LABEL_45:
    v39 = v50;
    v40 = Visible;
    v11 = (int)v62;
    v10 = 0LL;
    v41 = v18;
    v54 = v40;
    v58 = v18;
    while ( 1 )
    {
      v42 = (v35 + v53) % v39;
      v35 = v42;
      if ( v42 == v33 )
      {
        v10 = v59;
      }
      else if ( v40 && v42 == v39 - 2 )
      {
        v10 = Descendent;
      }
      else
      {
        if ( a2 != v31 && v41 && (v42 == v32 && v11 == 10 || v42 == v32 - 1 && v11 == 8) )
        {
          v43 = StrToID(L"OverflowButton");
          v44 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v43);
          v41 = v58;
          v10 = v44;
          v39 = v50;
          v33 = v49;
          v31 = v56;
        }
        else
        {
          v45 = this[29];
          if ( v45 )
            LODWORD(v45) = *v45;
          if ( v42 >= (int)v45 )
            goto LABEL_68;
          _mm_lfence();
          v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this[29] + 1) + 8LL * v42) + 24LL);
          if ( v10 )
          {
            v62 = 0LL;
            Extent = DirectUI::Element::GetExtent(v10, &v62);
            if ( Extent->cx <= 0 || Extent->cy <= 0 )
              v10 = 0LL;
            CValuePtr::Release(&v62);
            v41 = v58;
            v39 = v50;
            v33 = v49;
            v31 = v56;
          }
          v32 = v51;
        }
        v40 = v54;
      }
LABEL_68:
      if ( v35 != v34 )
      {
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v39 = v50;
        v40 = v54;
        v41 = v58;
        v31 = v56;
        v33 = v50 - 1;
        if ( !Enabled )
          continue;
      }
      v5 = v52;
      v7 = v60;
LABEL_3:
      if ( v10 )
      {
        v48 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
                v10,
                0LL,
                (unsigned int)v11,
                v7,
                v5);
        if ( v48 )
          return (struct DirectUI::Element *)v48;
      }
      return v10;
    }
  }
  return v10;
}
