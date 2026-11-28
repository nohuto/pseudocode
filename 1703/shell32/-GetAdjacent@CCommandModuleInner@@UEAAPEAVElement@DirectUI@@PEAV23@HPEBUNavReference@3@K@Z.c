/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1800E8270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800E76CC (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        CCommandModuleInner *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  const struct DirectUI::NavReference *v6; // rdi
  __int64 v8; // r12
  DirectUI::Element *v10; // rbx
  int *v12; // r9
  int v13; // edx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rax
  BOOL v17; // edi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rsi
  bool Visible; // al
  int v21; // ecx
  bool v22; // zf
  _DWORD *v23; // rax
  int v24; // ecx
  int v25; // eax
  int v26; // edi
  int v27; // ebx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // r13
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  int v32; // r15d
  struct DirectUI::Element *v33; // r8
  int v34; // esi
  __int64 v35; // r8
  __int64 i; // rdx
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  unsigned __int16 v40; // ax
  _DWORD *v41; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v44; // rax
  int v45; // [rsp+30h] [rbp-88h]
  int v46; // [rsp+34h] [rbp-84h] BYREF
  int v47; // [rsp+38h] [rbp-80h]
  unsigned int v48; // [rsp+3Ch] [rbp-7Ch]
  int v49; // [rsp+40h] [rbp-78h] BYREF
  int v50; // [rsp+44h] [rbp-74h] BYREF
  BOOL v51; // [rsp+48h] [rbp-70h]
  BOOL v52; // [rsp+4Ch] [rbp-6Ch]
  struct DirectUI::Element *v53; // [rsp+50h] [rbp-68h]
  const struct DirectUI::NavReference *v54; // [rsp+58h] [rbp-60h]
  DirectUI::Element *Descendent; // [rsp+68h] [rbp-50h]
  struct DirectUI::Value *v56; // [rsp+70h] [rbp-48h] BYREF

  v5 = a5;
  v6 = a4;
  v54 = a4;
  v8 = a3;
  v48 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands(this, &v49, &v50, &v46);
  if ( !v49 )
    goto LABEL_2;
  if ( (v8 & 1) != 0 )
  {
    if ( !a2 )
    {
      v12 = (int *)*((_QWORD *)this + 29);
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
    }
LABEL_2:
    if ( v10 )
    {
      v44 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
              v10,
              0LL,
              (unsigned int)v8,
              v6,
              v5);
      if ( v44 )
        return (struct DirectUI::Element *)v44;
    }
    return v10;
  }
  v17 = v49 < v50;
  v52 = v17;
  v18 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent(this, v18);
  v19 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v21 = v17 + 1;
  v22 = !Visible;
  v51 = Visible;
  v23 = (_DWORD *)*((_QWORD *)this + 29);
  if ( v22 )
    v21 = v17;
  if ( v23 )
    LODWORD(v23) = *v23;
  v24 = (_DWORD)v23 + v21 + 1;
  v45 = v24;
  if ( (_DWORD)v8 == 8 )
  {
    v25 = v24 - 1;
  }
  else
  {
    if ( (_DWORD)v8 != 10 )
      return v10;
    v25 = 1;
  }
  v47 = v25;
  if ( v25 && a2 )
  {
    v26 = v24 - 1;
    v27 = v24 - 2;
    v28 = StrToID(L"HelpButton");
    v29 = DirectUI::Element::FindDescendent(this, v28);
    v30 = StrToID(L"OverflowButton");
    v31 = DirectUI::Element::FindDescendent(this, v30);
    v32 = v46;
    v33 = v31;
    v53 = v31;
    if ( a2 == v29 )
    {
      v34 = v26;
    }
    else if ( a2 == v19 )
    {
      v34 = v27;
      v26 = v27;
    }
    else if ( a2 == v31 )
    {
      v34 = -1;
      if ( (_DWORD)v8 == 10 )
        v26 = v46 - 1;
      else
        v26 = v46;
    }
    else
    {
      v35 = *((_QWORD *)this + 29);
      v34 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        v37 = v35 ? *(_DWORD *)v35 : 0;
        if ( v34 >= v37 || *(struct DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + i) + 24LL) == a2 )
          break;
        ++v34;
      }
      v33 = v53;
      v26 = v34;
    }
    v38 = v45;
    v10 = 0LL;
    while ( 1 )
    {
      v39 = (v26 + v47) % v38;
      v26 = v39;
      if ( v39 == v38 - 1 )
      {
        v10 = v29;
      }
      else if ( v51 && v39 == v38 - 2 )
      {
        v10 = Descendent;
      }
      else
      {
        if ( a2 != v33 && v52 && (v39 == v32 && v8 == 10 || v39 == v32 - 1 && v8 == 8) )
        {
          v40 = StrToID(L"OverflowButton");
          v10 = DirectUI::Element::FindDescendent(this, v40);
        }
        else
        {
          v41 = (_DWORD *)*((_QWORD *)this + 29);
          if ( v41 )
            LODWORD(v41) = *v41;
          if ( v39 >= (int)v41 )
            goto LABEL_62;
          _mm_lfence();
          v10 = *(DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 29) + 8LL) + 8LL * v39) + 24LL);
          if ( v10 )
          {
            v56 = 0LL;
            Extent = DirectUI::Element::GetExtent(v10, &v56);
            if ( Extent->cx <= 0 || Extent->cy <= 0 )
              v10 = 0LL;
            CValuePtr::Release(&v56);
          }
          v32 = v46;
        }
        v38 = v45;
      }
LABEL_62:
      if ( v26 != v34 )
      {
        v33 = v53;
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v38 = v45;
        v33 = v53;
        if ( !Enabled )
          continue;
      }
      v5 = v48;
      v6 = v54;
      goto LABEL_2;
    }
  }
  return v10;
}
