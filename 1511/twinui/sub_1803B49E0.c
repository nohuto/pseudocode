/*
 * XREFs of sub_1803B49E0 @ 0x1803B49E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180164B8C @ 0x180164B8C (sub_180164B8C.c)
 *     sub_180377D6C @ 0x180377D6C (sub_180377D6C.c)
 *     sub_18039857C @ 0x18039857C (sub_18039857C.c)
 *     sub_1803B5854 @ 0x1803B5854 (sub_1803B5854.c)
 *     sub_1803B5CEC @ 0x1803B5CEC (sub_1803B5CEC.c)
 *     sub_1803B5D38 @ 0x1803B5D38 (sub_1803B5D38.c)
 *     sub_1803B5DA4 @ 0x1803B5DA4 (sub_1803B5DA4.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 */

void __fastcall sub_1803B49E0(
        __int64 a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        unsigned __int64 a6)
{
  struct tagRECT *v6; // rbx
  LONG v11; // ecx
  int v12; // r8d
  int v13; // edx
  __int64 *v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  int left; // ecx
  int top; // edx
  int Height; // ebx
  int Width; // eax
  LONG v23; // edx
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ebx
  int v29; // ecx
  int v30; // eax
  __int64 (__fastcall **v31)(); // [rsp+48h] [rbp-29h] BYREF
  HGDIOBJ v32; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-19h] BYREF
  HGDIOBJ h; // [rsp+60h] [rbp-11h] BYREF
  __int64 v35; // [rsp+68h] [rbp-9h] BYREF
  int v36; // [rsp+70h] [rbp-1h]
  LONG v37; // [rsp+74h] [rbp+3h]
  __int64 v38; // [rsp+78h] [rbp+7h] BYREF
  int v39; // [rsp+80h] [rbp+Fh] BYREF
  HGDIOBJ v40; // [rsp+88h] [rbp+17h] BYREF
  int v41; // [rsp+90h] [rbp+1Fh]
  LONG v42; // [rsp+94h] [rbp+23h]
  int v43[4]; // [rsp+98h] [rbp+27h] BYREF

  v6 = (struct tagRECT *)a6;
  if ( a6 || (!(unsigned __int8)sub_1803B5D38() || !*(_BYTE *)(a1 + 208)) && !*(_BYTE *)(a1 + 210) )
  {
    DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, a5, v6);
    return;
  }
  h = 0LL;
  if ( !*(_BYTE *)(a1 + 210) )
  {
    v38 = 0LL;
    sub_180008184(&v38);
    sub_180008184((__int64 *)&h);
    v16 = sub_1803B5CEC(a1);
    if ( (int)sub_1803B5854(
                v17,
                v16,
                (unsigned int)&h,
                (unsigned int)&a6,
                (__int64)&v33,
                0LL,
                (__int64)&v38,
                (__int64)&v39) < 0
      || !v39
      || (*(int (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v38 + 24LL))(v38, &v40) < 0 )
    {
LABEL_25:
      sub_180008184(&v38);
      sub_180008184((__int64 *)&h);
      return;
    }
    if ( (unsigned __int8)sub_1803B5DA4(a1) && !*(_BYTE *)(a1 + 209) )
    {
      LODWORD(v35) = *(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232);
      HIDWORD(v35) = *(_DWORD *)(a1 + 244) - *(_DWORD *)(a1 + 236);
      LODWORD(v31) = *(_DWORD *)(a1 + 256) - *(_DWORD *)(a1 + 248);
      HIDWORD(v31) = *(_DWORD *)(a1 + 260) - *(_DWORD *)(a1 + 252);
      v18 = sub_18039857C((__int64)v31, v35, a6, v33);
      left = a3->left;
      top = a3->top;
      v32 = 0LL;
      v43[0] = left;
      v35 = v18;
      v43[2] = v18 + left;
      v43[3] = HIDWORD(v18) + top;
      v43[1] = top;
      v31 = &off_18060DDA0;
      sub_1800516EC((__int64)&v31);
      if ( (int)sub_180562A84(v40, v35, 1LL, &v32) >= 0 )
        sub_180377D6C(a2, v32, v43, (int *)&v35, 0xFFu);
      v31 = &off_18060DDA0;
      sub_1800516EC((__int64)&v31);
      goto LABEL_25;
    }
    Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    v23 = a3->top;
    LODWORD(v35) = a3->left;
    v36 = Width + v35;
    HIDWORD(v35) = v23;
    v37 = v23 + Height;
    v24 = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    v25 = a6;
    if ( v24 >= (unsigned int)a6 )
    {
      v27 = v33;
    }
    else
    {
      v26 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
      v27 = v33;
      if ( v26 < v33 )
      {
        v28 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
        v31 = (__int64 (__fastcall **)())__PAIR64__(v28, DirectUI::Element::GetWidth((DirectUI::Element *)a1));
LABEL_22:
        v29 = *(_DWORD *)(a1 + 224);
        if ( v29 )
        {
          v30 = sub_180164B8C(v29, *(_DWORD *)(a1 + 228), (float)HIBYTE(*(_DWORD *)(a1 + 228)) / 255.0);
          sub_180051604(a2, (int *)&v35, v30);
        }
        sub_180377D6C(a2, v40, (int *)&v35, (int *)&v31, -1 - *(_BYTE *)(a1 + 231));
        goto LABEL_25;
      }
      v25 = a6;
    }
    v31 = (__int64 (__fastcall **)())__PAIR64__(v27, v25);
    goto LABEL_22;
  }
  v11 = a3->top;
  v12 = *(_DWORD *)(a1 + 240) - *(_DWORD *)(a1 + 232);
  v13 = *(_DWORD *)(a1 + 244) - *(_DWORD *)(a1 + 236);
  v14 = *(__int64 **)(a1 + 288);
  LODWORD(v40) = a3->left;
  v41 = v12 + (_DWORD)v40;
  HIDWORD(v40) = v11;
  v42 = v13 + v11;
  v15 = *v14;
  a6 = __PAIR64__(v13, v12);
  if ( (*(int (__fastcall **)(__int64 *, HGDIOBJ *))(v15 + 24))(v14, &h) >= 0 )
    sub_180377D6C(a2, h, (int *)&v40, (int *)&a6, 0xFFu);
}
