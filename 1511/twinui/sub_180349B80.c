/*
 * XREFs of sub_180349B80 @ 0x180349B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180349B80(__int64 a1, DirectUI::Element *a2, __int64 a3, __int128 *a4, _DWORD *a5, char a6)
{
  int Animation; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  _DWORD *v14; // rdi
  _QWORD *v15; // r14
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = a3;
  if ( (*(_BYTE *)(a1 + 204) & 2) != 0 && (DirectUI::Element::GetAnimation(a2) & 0x100000) != 0 )
  {
    Animation = DirectUI::Element::GetAnimation(a2);
    DirectUI::Element::SetAnimation(a2, Animation & 0xFFFFEFFF);
  }
  v11 = sub_18033EF38(a2, a5);
  if ( v11 >= 0 )
  {
    v17 = *a4;
    sub_18034C658(a1, a2, a3, &v17);
    if ( (int)sub_18034A1A8(a1 + 96, &v19, &v18) >= 0 )
    {
      v14 = v18;
    }
    else
    {
      v18 = sub_180056694(0x18uLL);
      if ( !v18 )
        return (unsigned int)-2147024882;
      v13 = sub_18034D1F8(a1 + 96, v12, &v19, &v18);
      v14 = v18;
      v11 = v13;
      if ( v13 >= 0 )
        goto LABEL_12;
      sub_1802D5774((__int64)v18);
      sub_1800566C0(v14);
    }
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_12:
    v11 = sub_18032462C(&v18);
    if ( v11 >= 0 )
    {
      v15 = v18;
      v11 = GsDriverEntry_0(v18, a2);
      if ( v11 < 0 || (v11 = sub_18034A238(v14, *v14 & 0xFFFFFFF, &v18), v11 < 0) )
      {
        if ( v15 )
          sub_1803246E4(v15, 1);
      }
      else
      {
        *v18 = v15;
        if ( a6 )
          sub_1802D5634(a1 + 120, *(_DWORD *)(a1 + 120) & 0xFFFFFFF, (__int64)a2);
        sub_18034B2D4(a1, a3);
      }
    }
  }
  return (unsigned int)v11;
}
