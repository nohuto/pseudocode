/*
 * XREFs of sub_18034C1BC @ 0x18034C1BC
 * Callers:
 *     sub_180348F38 @ 0x180348F38 (sub_180348F38.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 *     sub_1805A5DA8 @ 0x1805A5DA8 (sub_1805A5DA8.c)
 */

__int64 __fastcall sub_18034C1BC(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  __int128 v5; // xmm0
  __int64 v6; // r8
  int i; // r14d
  DirectUI::Element **v8; // r12
  struct HGADGET__ *DisplayNode; // rax
  __int64 v10; // rax
  __int64 v11; // r15
  struct HGADGET__ *v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  struct HGADGET__ *v16; // rax
  DirectUI::Element *Parent; // r13
  unsigned __int64 v18; // rbx
  struct HGADGET__ *v19; // rax
  _QWORD *v20; // rcx
  struct HGADGET__ *v21; // rax
  DirectUI::Element *v22; // rcx
  struct HGADGET__ *v23; // rbx
  struct HGADGET__ *v24; // rax
  struct HGADGET__ *v25; // rax
  DirectUI::Element *v26; // r15
  __int64 v27; // rbx
  unsigned int v28; // ecx
  unsigned int v29; // eax
  char **v30; // r12
  int v31; // ecx
  char *v32; // rdx
  _QWORD *v33; // r13
  unsigned int v34; // eax
  char *v35; // r9
  char v37; // [rsp+30h] [rbp-39h]
  char v38; // [rsp+31h] [rbp-38h]
  DirectUI::Element *v39; // [rsp+38h] [rbp-31h] BYREF
  __int64 v40; // [rsp+40h] [rbp-29h]
  __int64 v41; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v42; // [rsp+50h] [rbp-19h]
  __int64 v43; // [rsp+58h] [rbp-11h]
  __int64 v44; // [rsp+60h] [rbp-9h]
  __int128 v45; // [rsp+70h] [rbp+7h] BYREF

  v40 = a1;
  if ( *(_BYTE *)(a3 + 16) )
  {
    v5 = *(_OWORD *)(a3 + 20);
    v6 = *(_QWORD *)(a3 + 8);
    v45 = v5;
    sub_18034C658(a1, a2, v6, &v45);
    a1 = v40;
  }
  i = 0;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      return (unsigned int)sub_18034B6F4(a1, a2, (_DWORD *)a3);
  }
  else
  {
    v8 = (DirectUI::Element **)(a3 + 8);
    if ( *(struct DirectUI::Element **)(a3 + 8) == DirectUI::Element::GetParent(a2) )
      goto LABEL_49;
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    SetRestoreCachedLayeredRefFlag(DisplayNode);
    v38 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2);
    v37 = 0;
    v10 = sub_180309EC0((__int64)a2);
    v11 = v10;
    if ( v10 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
      v37 = 1;
    }
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v12 = DirectUI::Element::GetDisplayNode(a2);
    if ( (GetGadgetFlags(v12) & 1) != 0 )
    {
      sub_1805A5DA8(a2, &v41);
      v13 = v42;
      v14 = 0LL;
      if ( v42 )
      {
        v15 = 8 * v42;
        do
        {
          v39 = *(DirectUI::Element **)(*(_QWORD *)(v15 + v41 - 8) + 8LL);
          if ( !DirectUI::Element::IsHosted(v39)
            || (v16 = DirectUI::Element::GetDisplayNode(v39), !(unsigned int)AddLayeredRef(v16)) )
          {
            sub_18034A688(&v41, v13 - v14 - 1);
          }
          ++v14;
          v15 -= 8LL;
        }
        while ( v14 < v13 );
        v8 = (DirectUI::Element **)(a3 + 8);
      }
    }
    Parent = DirectUI::Element::GetParent(a2);
    v18 = 0LL;
    for ( i = DirectUI::Element::Add(*v8, a2); v18 < v42; ++v18 )
    {
      if ( DirectUI::Element::IsHosted(*(DirectUI::Element **)(*(_QWORD *)(v41 + 8 * v18) + 8LL)) )
      {
        v19 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(*(_QWORD *)(v41 + 8 * v18) + 8LL));
        ReleaseLayeredRef(v19);
      }
      v20 = *(_QWORD **)(v41 + 8 * v18);
      if ( v20 )
        sub_1803246E4(v20, 1);
    }
    if ( v37 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
    if ( i >= 0 )
    {
      if ( Parent )
      {
        if ( (DirectUI::Element::GetAnimation(a2) & 0x101000) == 0x101000 )
        {
          v45 = 0LL;
          v21 = DirectUI::Element::GetDisplayNode(a2);
          if ( (unsigned int)GetGadgetRect(v21, &v45, 8LL) )
          {
            v22 = *v8;
            v39 = (DirectUI::Element *)v45;
            v23 = DirectUI::Element::GetDisplayNode(v22);
            v24 = DirectUI::Element::GetDisplayNode(Parent);
            if ( (unsigned int)MapGadgetPoints(v24, v23, &v39, 1LL) )
            {
              v25 = DirectUI::Element::GetDisplayNode(a2);
              SetGadgetRect(v25, (unsigned int)v39, HIDWORD(v39), 0LL, 0, 9);
            }
          }
        }
      }
      if ( v38 )
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
      if ( (int)sub_18034A1A8(v40 + 96, v8, &v39) >= 0 )
      {
        v26 = v39;
        v27 = 0LL;
        v28 = *(_DWORD *)v39;
        v29 = *(_DWORD *)v39 & 0xFFFFFFF;
        if ( v29 )
        {
          v30 = (char **)((char *)v39 + 8);
          do
          {
            v31 = (v28 >> 28) & 1;
            if ( v31 )
              v32 = *v30;
            else
              v32 = (char *)v26 + 8;
            v33 = *(_QWORD **)&v32[8 * v27];
            if ( (DirectUI::Element *)v33[1] == a2 )
            {
              v34 = v29 - v27 - 1;
              if ( v34 )
              {
                if ( v31 )
                  v35 = *v30;
                else
                  v35 = (char *)v26 + 8;
                memmove(&v35[8 * v27], &v35[8 * (unsigned int)(v27 + 1)], 8LL * v34);
              }
              *(_DWORD *)v26 ^= (*(_DWORD *)v26 ^ (*(_DWORD *)v26 - 1)) & 0xFFFFFFF;
              sub_1803246E4(v33, 1);
            }
            v28 = *(_DWORD *)v26;
            v27 = (unsigned int)(v27 + 1);
            v29 = *(_DWORD *)v26 & 0xFFFFFFF;
          }
          while ( (unsigned int)v27 < v29 );
        }
      }
    }
    sub_1801E312C((__int64)&v41);
    if ( i >= 0 )
    {
LABEL_49:
      a1 = v40;
      return (unsigned int)sub_18034B6F4(a1, a2, (_DWORD *)a3);
    }
  }
  return (unsigned int)i;
}
