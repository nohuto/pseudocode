/*
 * XREFs of sub_1803AB6CC @ 0x1803AB6CC
 * Callers:
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1803AB654 @ 0x1803AB654 (sub_1803AB654.c)
 *     sub_1803ABDAC @ 0x1803ABDAC (sub_1803ABDAC.c)
 *     sub_1803ABF44 @ 0x1803ABF44 (sub_1803ABF44.c)
 *     sub_1803B3598 @ 0x1803B3598 (sub_1803B3598.c)
 *     sub_1803B3C34 @ 0x1803B3C34 (sub_1803B3C34.c)
 *     sub_1803B3CA8 @ 0x1803B3CA8 (sub_1803B3CA8.c)
 *     sub_1803BA010 @ 0x1803BA010 (sub_1803BA010.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

__int64 sub_1803AB6CC(__int64 a1, __int64 a2, int a3, __int64 a4, ...)
{
  int v4; // esi
  int v6; // r13d
  int v7; // ebx
  char v9; // r15
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rax
  __int64 *v14; // r14
  __int64 *v15; // rbx
  DirectUI::Element *v16; // rax
  struct HGADGET__ *v17; // rax
  __int64 v18; // r8
  void *v19; // rcx
  void *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rdx
  DirectUI::Element *v23; // rax
  struct HGADGET__ *v24; // rax
  __int64 v25; // rax
  char v27[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h]
  __int64 *v29; // [rsp+40h] [rbp-48h]
  _QWORD v30[8]; // [rsp+48h] [rbp-40h] BYREF
  int nNumerator; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = 0;
  v6 = a4;
  v7 = a3;
  if ( *(_DWORD *)(a4 + 16) == 2 )
  {
    v4 = sub_1803ABDAC();
    v9 = 1;
    if ( v4 >= 0 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
      if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
      {
        v29 = *(__int64 **)(a1 + 336);
        v12 = v29;
        *(_QWORD *)(a1 + 336) = 0LL;
        v13 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v14 = v13;
        if ( v13 )
        {
          v13[1] = 0LL;
          *(_WORD *)v13 = 0;
          *((_BYTE *)v13 + 2) = 0;
          *((_DWORD *)v13 + 4) = 0;
        }
        else
        {
          v14 = 0LL;
        }
        if ( v14 )
        {
          v15 = v14;
          v4 = sub_1803B3598(v14, a1);
          if ( v4 >= 0 )
          {
            DirectUI::Element::SortChildren((DirectUI::Element *)a1, (int (*)(const void *, const void *))sub_1803ABFE0);
            sub_1805CA898(a1);
            sub_1803B3C34(v14, *(unsigned int *)(a1 + 268));
            v4 = sub_1803B3CA8((_DWORD)v14, a2, a3, v6, 1, (__int64)va);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)a2 + 104LL))(a2, &nNumerator, v27);
              if ( v4 >= 0 )
              {
                LODWORD(v28) = MulDiv(0, nNumerator, 100);
                HIDWORD(v28) = MulDiv(-24, nNumerator, 100);
                v16 = DirectUI::Element::GetParent((DirectUI::Element *)a1);
                v17 = DirectUI::Element::GetDisplayNode(v16);
                AddLayeredRef(v17);
                v18 = v14[1];
                v30[0] = 0LL;
                v4 = sub_1803AB654(v30, v12[1], v18, v28, a1 + 264);
                if ( v4 < 0 )
                {
                  v23 = DirectUI::Element::GetParent((DirectUI::Element *)a1);
                  v24 = DirectUI::Element::GetDisplayNode(v23);
                  ReleaseLayeredRef(v24);
                }
                else
                {
                  v19 = *(void **)(a1 + 336);
                  v15 = 0LL;
                  *(_QWORD *)(a1 + 336) = 0LL;
                  operator delete(v19);
                  *(_QWORD *)(a1 + 336) = v14;
                  v12 = 0LL;
                  v20 = *(void **)(a1 + 344);
                  *(_QWORD *)(a1 + 344) = 0LL;
                  operator delete(v20);
                  v21 = v29;
                  LOBYTE(v22) = 1;
                  *(_QWORD *)(a1 + 344) = v29;
                  v21[1] = 0LL;
                  sub_1803ABF44(a1, v22);
                  *(_BYTE *)(a1 + 272) = 1;
                }
                sub_1801F49F0(v30);
              }
            }
          }
          operator delete(v15);
          v7 = a3;
        }
        else
        {
          v4 = -2147024882;
        }
        operator delete(v12);
      }
      else
      {
        v4 = -2147467259;
      }
    }
    v25 = *(_QWORD *)(a1 + 336);
    if ( !v25 || !*(_BYTE *)(v25 + 1) )
      v9 = 0;
    sub_1803BA010(a1 + 320, a2, v7, v6, *(_DWORD *)(a1 + 252), v9);
  }
  return (unsigned int)v4;
}
