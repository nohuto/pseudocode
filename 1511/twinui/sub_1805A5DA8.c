/*
 * XREFs of sub_1805A5DA8 @ 0x1805A5DA8
 * Callers:
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 *     sub_1803B8D90 @ 0x1803B8D90 (sub_1803B8D90.c)
 *     sub_1805A5DA8 @ 0x1805A5DA8 (sub_1805A5DA8.c)
 *     sub_1805A5F40 @ 0x1805A5F40 (sub_1805A5F40.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805A5DA8 @ 0x1805A5DA8 (sub_1805A5DA8.c)
 */

__int64 __fastcall sub_1805A5DA8(DirectUI::Element *a1, _QWORD *a2)
{
  int v4; // edi
  struct HGADGET__ *DisplayNode; // rax
  __int64 Children; // rbx
  __int64 v7; // rbp
  __int64 v8; // rcx
  int v9; // eax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  IMalloc_vtbl *v12; // r8
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  struct HGADGET__ *v15; // rax
  DirectUI::Value *v17; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  if ( (GetGadgetFlags(DisplayNode) & 1) != 0 )
  {
    v17 = 0LL;
    Children = DirectUI::Element::GetChildren(a1, &v17);
    if ( Children )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v8 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v9 = sub_1805A5DA8(*(_QWORD *)(v8 + 8 * v7), a2);
        v7 = (unsigned int)(v7 + 1);
        v4 = v9;
      }
      while ( v9 >= 0 );
    }
    sub_18021A9A4(&v17);
  }
  else if ( a2 )
  {
    v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = v10;
    if ( v10 )
    {
      v10[1] = 0LL;
      *v10 = off_180612C68;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v4 = GsDriverEntry_0((__int64)v11, a1);
      if ( v4 < 0 )
        goto LABEL_22;
      v13 = a2[1];
      v4 = 0;
      if ( v13 != a2[3] || (v4 = sub_18051ECDC((__int64)a2, v13 + 1, v12), v4 >= 0) )
      {
        v14 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v14 )
          *v14 = v11;
      }
      if ( v4 < 0 )
LABEL_22:
        sub_1803246E4(v11, 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    v15 = DirectUI::Element::GetDisplayNode(a1);
    AddLayeredRef(v15);
  }
  return (unsigned int)v4;
}
