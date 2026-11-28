/*
 * XREFs of sub_180346EE8 @ 0x180346EE8
 * Callers:
 *     sub_180343160 @ 0x180343160 (sub_180343160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802C949C @ 0x1802C949C (sub_1802C949C.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_180343900 @ 0x180343900 (sub_180343900.c)
 *     sub_180343CB4 @ 0x180343CB4 (sub_180343CB4.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_180347518 @ 0x180347518 (sub_180347518.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

void __fastcall sub_180346EE8(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int *v3; // r15
  unsigned int v6; // r12d
  bool v7; // zf
  __int16 v8; // ax
  int v9; // eax
  __int64 v10; // rdi
  unsigned int *v11; // r13
  int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // rdx
  _DWORD *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdi
  DirectUI::Element *v22; // rdi
  _QWORD *v23; // rbx
  struct HGADGET__ *DisplayNode; // rax
  void *v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  bool v29; // al
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  int v37; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+6Ch] [rbp-94h]
  int v39; // [rsp+70h] [rbp-90h]
  int v40; // [rsp+74h] [rbp-8Ch]
  int v41; // [rsp+78h] [rbp-88h]
  int v42; // [rsp+7Ch] [rbp-84h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  int v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+A4h] [rbp-5Ch]
  int v49; // [rsp+A8h] [rbp-58h]
  int v50; // [rsp+ACh] [rbp-54h]
  int v51; // [rsp+B0h] [rbp-50h]
  int v52; // [rsp+B4h] [rbp-4Ch]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-20h]
  __int128 v57; // [rsp+F0h] [rbp-10h]
  __int64 v58; // [rsp+100h] [rbp+0h]
  unsigned __int64 v59; // [rsp+160h] [rbp+60h] BYREF
  __int64 v60; // [rsp+168h] [rbp+68h]
  DirectUI::Element *v61; // [rsp+170h] [rbp+70h]
  __int64 v62; // [rsp+178h] [rbp+78h] BYREF

  v60 = a2;
  v2 = *(_QWORD *)(a1 + 240);
  v3 = (unsigned int *)(a1 + 348);
  *(_DWORD *)(a1 + 348) = -1;
  *(_DWORD *)(a1 + 612) = 3;
  *(_DWORD *)(a1 + 352) = 0;
  *(_WORD *)(a1 + 356) = 256;
  *(_BYTE *)(a1 + 446) = 0;
  v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  if ( (unsigned __int8)sub_180596678() )
    return;
  v7 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 80LL))(*(_QWORD *)(a1 + 24)) == 0;
  v8 = *(_WORD *)(a2 + 32);
  if ( !v7 )
  {
    if ( (unsigned __int16)(v8 - 38) <= 1u )
      goto LABEL_4;
LABEL_20:
    v6 = 0;
    v9 = 1;
    goto LABEL_5;
  }
  if ( (unsigned __int16)(v8 - 39) <= 1u )
    goto LABEL_20;
LABEL_4:
  v9 = 0;
LABEL_5:
  v10 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 352) = v9;
  v11 = (unsigned int *)(a1 + 256);
  v61 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
  v48 = 1;
  v12 = sub_180344EAC(a1, (__int64)v61, a1 + 256);
  v49 = -1;
  v50 = -1;
  v44 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v51 = 0;
  v52 = 1;
  v53 = 0LL;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
            *(_QWORD *)(a1 + 224),
            *v11,
            0LL,
            &v44,
            0LL,
            0LL);
    if ( v12 >= 0 )
      sub_180347518(a1);
  }
  v13 = *(_QWORD *)(a1 + 24);
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 240LL))(v13, &v30);
  sub_1801E312C(a1 + 496);
  if ( (int)sub_1802F45F4(&v30, v14, (_DWORD *)(a1 + 256), &v62) >= 0 )
  {
    v15 = 0LL;
    if ( v31 )
    {
      do
      {
        v16 = v30;
        if ( *(_DWORD *)(v30 + 4 * v15) != *(_DWORD *)(a1 + 256) )
        {
          v17 = *(_QWORD *)(a1 + 504);
          if ( v17 != *(_QWORD *)(a1 + 520) || (int)sub_1805C9B7C(a1 + 496, v17 + 1) >= 0 )
          {
            v18 = (_DWORD *)(*(_QWORD *)(a1 + 496) + 4 * (*(_QWORD *)(a1 + 504))++);
            if ( v18 )
              *v18 = *(_DWORD *)(v16 + 4 * v15);
          }
        }
        ++v15;
      }
      while ( v15 < v31 );
      v11 = (unsigned int *)(a1 + 256);
    }
  }
  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  v38 = 1;
  v39 = -1;
  v40 = -1;
  v41 = 0;
  v42 = 1;
  v43 = 0LL;
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 232) + 136LL))(
      *(_QWORD *)(a1 + 232),
      *v11,
      v6,
      v3);
    while ( 1 )
    {
      if ( *v3 != -1 )
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224)
                                                                                                + 32LL))(
                *(_QWORD *)(a1 + 224),
                *v3,
                0LL,
                &v34,
                0LL,
                0LL);
      if ( v12 < 0 || (int)sub_1802F45F4(&v30, v19, v3, &v62) < 0 )
        break;
      v20 = v35;
      if ( v35 != v45 )
        goto LABEL_28;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 232) + 136LL))(
        *(_QWORD *)(a1 + 232),
        *v3,
        v6,
        v3);
    }
    v20 = v35;
LABEL_28:
    if ( !v47 && v37 == 3 && v45 == v20 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool, unsigned int *))(**(_QWORD **)(a1 + 224) + 464LL))(
              *(_QWORD *)(a1 + 224),
              *v3,
              v6 == 0,
              &v34);
      if ( v12 >= 0 )
        *v3 = v34;
    }
  }
  v59 = 0LL;
  if ( v12 < 0 )
    goto LABEL_39;
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *))(**(_QWORD **)(a1 + 224) + 368LL))(
          *(_QWORD *)(a1 + 224),
          v45,
          &v59);
  if ( v12 < 0 || (*(_BYTE *)(a1 + 608) & 1) == 0 )
    goto LABEL_39;
  if ( *v3 != -1 )
    goto LABEL_51;
  if ( v59 <= 1 )
  {
    if ( *v3 == -1 )
      goto LABEL_39;
LABEL_51:
    if ( v45 != v35 )
    {
      v29 = v59 > 1 && (!v31 || !sub_180343CB4(a1, v45, *(_DWORD *)(a1 + 256), (__int64)&v30, 0));
      v7 = *(_DWORD *)(a1 + 352) == 0;
      *(_BYTE *)(a1 + 356) = v29;
      *(_DWORD *)(a1 + 352) = v7;
    }
    goto LABEL_39;
  }
  v21 = *(_QWORD *)(a1 + 224);
  *(_BYTE *)(a1 + 356) = 1;
  v12 = (*(__int64 (__fastcall **)(__int64, bool, unsigned int *))(*(_QWORD *)v21 + 40LL))(v21, v6 == 0, v3);
LABEL_39:
  if ( *v3 == -1 )
  {
    *(_DWORD *)(a1 + 256) = -1;
    v12 = -2147467259;
  }
  if ( v12 >= 0 )
  {
    if ( (unsigned int)(v47 - 1) <= 1 )
      v12 = sub_180343900(a1, v3, *(_DWORD *)(a1 + 352));
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 192LL))(*(_QWORD *)(a1 + 24), 1LL);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 232) + 224LL))(
             *(_QWORD *)(a1 + 232),
             *(unsigned int *)(a1 + 256)) >= 0 )
      {
        sub_1803482D0(a1);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 120LL))(*(_QWORD *)(a1 + 24));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 104LL))(
          *(_QWORD *)(a1 + 240),
          *(unsigned int *)(a1 + 256),
          *(_QWORD *)(a1 + 224));
        v22 = v61;
        *((_QWORD *)&v54 + 1) = off_18075D5C0;
        *((_QWORD *)&v57 + 1) = v61;
        LOWORD(v57) = 0;
        LODWORD(v58) = 5;
        v23 = sub_1802C949C();
        if ( v23 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v22);
          AddLayeredRef(DisplayNode);
          v25 = off_18075D5A0;
          v26 = v55;
          *((_OWORD *)v23 + 2) = v54;
          v23[1] = v25;
          v27 = v56;
          *((_OWORD *)v23 + 3) = v26;
          v28 = v57;
          *((_OWORD *)v23 + 4) = v27;
          *(_QWORD *)&v27 = v58;
          *((_OWORD *)v23 + 5) = v28;
          v23[12] = v27;
          *(_BYTE *)(a1 + 445) = 1;
          *(_BYTE *)(a1 + 441) = 1;
          DirectUI::Element::_PostEvent(v22, (struct DirectUI::Event *)v23, 33784);
          *(_BYTE *)(v60 + 8) = 1;
        }
      }
    }
  }
  sub_1801E312C((__int64)&v30);
}
